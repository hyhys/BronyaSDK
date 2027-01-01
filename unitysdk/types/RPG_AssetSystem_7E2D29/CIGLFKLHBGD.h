#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CIGLFKLHBGD_PEFLJDOKOIL_OFFSET UNITYSDK_OFFSET(0x3EC42E0)
#define CIGLFKLHBGD_NDFCJNAMFJG_OFFSET UNITYSDK_OFFSET(0x3EC42F0)
#define CIGLFKLHBGD_COMPARETO_OFFSET UNITYSDK_OFFSET(0x3EC4300)
#define CIGLFKLHBGD_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EC4390)
#define CIGLFKLHBGD_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3EC4460)
#define CIGLFKLHBGD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EC4490)
#define CIGLFKLHBGD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EC44F0)
#define CIGLFKLHBGD_BDJPPIMOJBH_OFFSET UNITYSDK_OFFSET(0x3EC4500)
#define CIGLFKLHBGD_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1E41BAB0)
#define CIGLFKLHBGD_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1E41BD90)

namespace offsets {
struct CIGLFKLHBGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43141u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDCFLFPLDAN = 0x0u;
    static constexpr ::std::size_t kField_IDGNLJPNCFD = 0x4u;
    static constexpr ::std::size_t kField_BNGDECGNLJF = 0x8u;
    static constexpr ::std::uintptr_t kRva_PEFLJDOKOIL = 0x3EC42E0u;
    static constexpr ::std::uintptr_t kRva_NDFCJNAMFJG = 0x3EC42F0u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x3EC4300u;
    static constexpr int kSlot_CompareTo = 5;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EC4390u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3EC4460u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EC4490u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EC44F0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_BDJPPIMOJBH = 0x3EC4500u;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x1E41BAB0u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x1E41BD90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CIGLFKLHBGD_TypeDefinitionIndex = 43141u;
#pragma pack(push, 1)
struct CIGLFKLHBGD {
    ::System::UInt32 BDCFLFPLDAN; // 0x0
    ::System::UInt32 IDGNLJPNCFD; // 0x4
    ::System::UInt32 BNGDECGNLJF; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PEFLJDOKOIL = ::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PEFLJDOKOIL { static constexpr ::std::uintptr_t rva = 0x3EC42E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEFLJDOKOIL"; using Fn = Fn_PEFLJDOKOIL; };
    ::System::UInt32 PEFLJDOKOIL(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIGLFKLHBGD_PEFLJDOKOIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIGLFKLHBGD_PEFLJDOKOIL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDFCJNAMFJG = ::System::Void (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NDFCJNAMFJG { static constexpr ::std::uintptr_t rva = 0x3EC42F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDFCJNAMFJG"; using Fn = Fn_NDFCJNAMFJG; };
    ::System::Void NDFCJNAMFJG(::System::Int32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIGLFKLHBGD_NDFCJNAMFJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIGLFKLHBGD_NDFCJNAMFJG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::CIGLFKLHBGD, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x3EC4300u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::CIGLFKLHBGD a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIGLFKLHBGD_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::CIGLFKLHBGD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIGLFKLHBGD_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::CIGLFKLHBGD a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EC4390u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIGLFKLHBGD_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIGLFKLHBGD_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::CIGLFKLHBGD, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3EC4460u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::CIGLFKLHBGD a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIGLFKLHBGD_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CIGLFKLHBGD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIGLFKLHBGD_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::CIGLFKLHBGD a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EC4490u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIGLFKLHBGD_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIGLFKLHBGD_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EC44F0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIGLFKLHBGD_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIGLFKLHBGD_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_BDJPPIMOJBH = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BDJPPIMOJBH { static constexpr ::std::uintptr_t rva = 0x3EC4500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDJPPIMOJBH"; using Fn = Fn_BDJPPIMOJBH; };
    ::System::String* BDJPPIMOJBH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIGLFKLHBGD_BDJPPIMOJBH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIGLFKLHBGD_BDJPPIMOJBH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::CIGLFKLHBGD, ::CIGLFKLHBGD, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x1E41BAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::CIGLFKLHBGD a1, ::CIGLFKLHBGD a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIGLFKLHBGD_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CIGLFKLHBGD, ::CIGLFKLHBGD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIGLFKLHBGD_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::CIGLFKLHBGD, ::CIGLFKLHBGD, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x1E41BD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::CIGLFKLHBGD a1, ::CIGLFKLHBGD a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIGLFKLHBGD_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CIGLFKLHBGD, ::CIGLFKLHBGD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIGLFKLHBGD_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CIGLFKLHBGD) == 0xC, "CIGLFKLHBGD size mismatch");
static_assert(offsetof(CIGLFKLHBGD, BDCFLFPLDAN) == 0x0, "CIGLFKLHBGD.BDCFLFPLDAN offset mismatch");
static_assert(offsetof(CIGLFKLHBGD, IDGNLJPNCFD) == 0x4, "CIGLFKLHBGD.IDGNLJPNCFD offset mismatch");
static_assert(offsetof(CIGLFKLHBGD, BNGDECGNLJF) == 0x8, "CIGLFKLHBGD.BNGDECGNLJF offset mismatch");
UNITYSDK_DIAG_POP
