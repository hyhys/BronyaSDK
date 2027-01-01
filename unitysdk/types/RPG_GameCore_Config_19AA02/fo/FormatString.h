#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_FORMATSTRING_CTOR_OFFSET UNITYSDK_OFFSET(0x3EDBEC0)
#define RPG_GAMECORE_FORMATSTRING_GET_RAWSTRING_OFFSET UNITYSDK_OFFSET(0x1D30)
#define RPG_GAMECORE_FORMATSTRING_GET_ISNULL_OFFSET UNITYSDK_OFFSET(0x3EDBEA0)
#define RPG_GAMECORE_FORMATSTRING_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EC20E0)
#define RPG_GAMECORE_FORMATSTRING_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3EC20E0)
#define RPG_GAMECORE_FORMATSTRING_EQUALS_OFFSET_3 UNITYSDK_OFFSET(0x3EDBEE0)
#define RPG_GAMECORE_FORMATSTRING_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EDBF60)
#define RPG_GAMECORE_FORMATSTRING_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1D30)
#define RPG_GAMECORE_FORMATSTRING_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1F78A070)
#define RPG_GAMECORE_FORMATSTRING_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1F78A0A0)
#define RPG_GAMECORE_FORMATSTRING_FEIIDFFOICL_OFFSET_2 UNITYSDK_OFFSET(0x1F78A0E0)
#define RPG_GAMECORE_FORMATSTRING_DLDBLNNPHKE_OFFSET_2 UNITYSDK_OFFSET(0x1F78A110)
#define RPG_GAMECORE_FORMATSTRING_FEIIDFFOICL_OFFSET_3 UNITYSDK_OFFSET(0x1F78A150)
#define RPG_GAMECORE_FORMATSTRING_DLDBLNNPHKE_OFFSET_3 UNITYSDK_OFFSET(0x1F78A180)

namespace RPG::GameCore {
namespace offsets {
struct FormatString_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11170u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__rawString = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EDBEC0u;
    static constexpr ::std::uintptr_t kRva_get_RawString = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_IsNull = 0x3EDBEA0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EC20E0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3EC20E0u;
    static constexpr int kSlot_Equals_2 = 5;
    static constexpr ::std::uintptr_t kRva_Equals_3 = 0x3EDBEE0u;
    static constexpr int kSlot_Equals_3 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EDBF60u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1D30u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x1F78A070u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x1F78A0A0u;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL_2 = 0x1F78A0E0u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE_2 = 0x1F78A110u;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL_3 = 0x1F78A150u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE_3 = 0x1F78A180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FormatString_TypeDefinitionIndex = 11170u;
#pragma pack(push, 1)
struct FormatString {
    ::System::String* _rawString; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EDBEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FORMATSTRING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FORMATSTRING_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RawString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RawString { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RawString"; using Fn = Fn_get_RawString; };
    ::System::String* get_RawString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FORMATSTRING_GET_RAWSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FORMATSTRING_GET_RAWSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNull = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNull { static constexpr ::std::uintptr_t rva = 0x3EDBEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNull"; using Fn = Fn_get_IsNull; };
    ::System::Boolean get_IsNull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FORMATSTRING_GET_ISNULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FORMATSTRING_GET_ISNULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::GameCore::FormatString, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EC20E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::GameCore::FormatString a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FORMATSTRING_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::FormatString, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FORMATSTRING_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::GameCore::FormatString a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3EC20E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FORMATSTRING_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FORMATSTRING_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Equals_3 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_3 { static constexpr ::std::uintptr_t rva = 0x3EDBEE0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_3; };
    ::System::Boolean Equals_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FORMATSTRING_EQUALS_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FORMATSTRING_EQUALS_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_3(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EDBF60u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FORMATSTRING_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FORMATSTRING_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FORMATSTRING_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FORMATSTRING_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::RPG::GameCore::FormatString, ::RPG::GameCore::FormatString, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x1F78A070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::RPG::GameCore::FormatString a1, ::RPG::GameCore::FormatString a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FORMATSTRING_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::FormatString, ::RPG::GameCore::FormatString, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FORMATSTRING_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::RPG::GameCore::FormatString, ::RPG::GameCore::FormatString, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x1F78A0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::RPG::GameCore::FormatString a1, ::RPG::GameCore::FormatString a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FORMATSTRING_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::FormatString, ::RPG::GameCore::FormatString, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FORMATSTRING_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FEIIDFFOICL_2 = ::System::Boolean (*)(::RPG::GameCore::FormatString, ::System::String*, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL_2 { static constexpr ::std::uintptr_t rva = 0x1F78A0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL_2; };
    static ::System::Boolean FEIIDFFOICL_2(::RPG::GameCore::FormatString a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FORMATSTRING_FEIIDFFOICL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::FormatString, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FORMATSTRING_FEIIDFFOICL_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE_2 = ::System::Boolean (*)(::RPG::GameCore::FormatString, ::System::String*, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE_2 { static constexpr ::std::uintptr_t rva = 0x1F78A110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE_2; };
    static ::System::Boolean DLDBLNNPHKE_2(::RPG::GameCore::FormatString a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FORMATSTRING_DLDBLNNPHKE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::FormatString, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FORMATSTRING_DLDBLNNPHKE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FEIIDFFOICL_3 = ::System::Boolean (*)(::System::String*, ::RPG::GameCore::FormatString, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL_3 { static constexpr ::std::uintptr_t rva = 0x1F78A150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL_3; };
    static ::System::Boolean FEIIDFFOICL_3(::System::String* a1, ::RPG::GameCore::FormatString a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FORMATSTRING_FEIIDFFOICL_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::RPG::GameCore::FormatString, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FORMATSTRING_FEIIDFFOICL_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE_3 = ::System::Boolean (*)(::System::String*, ::RPG::GameCore::FormatString, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE_3 { static constexpr ::std::uintptr_t rva = 0x1F78A180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE_3; };
    static ::System::Boolean DLDBLNNPHKE_3(::System::String* a1, ::RPG::GameCore::FormatString a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FORMATSTRING_DLDBLNNPHKE_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::RPG::GameCore::FormatString, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FORMATSTRING_DLDBLNNPHKE_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FormatString) == 0x8, "FormatString size mismatch");
static_assert(offsetof(FormatString, _rawString) == 0x0, "FormatString._rawString offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
