#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BYTEHASH16_CTOR_OFFSET UNITYSDK_OFFSET(0x20EC0)
#define RPG_CLIENT_BYTEHASH16_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EC4CA0)
#define RPG_CLIENT_BYTEHASH16_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E4A3AC0)
#define RPG_CLIENT_BYTEHASH16_DJKNAOANOCG_OFFSET UNITYSDK_OFFSET(0x3EC4CB0)
#define RPG_CLIENT_BYTEHASH16_DJKNAOANOCG_OFFSET_2 UNITYSDK_OFFSET(0x3EC4CC0)
#define RPG_CLIENT_BYTEHASH16_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EC4D30)
#define RPG_CLIENT_BYTEHASH16_BDJPPIMOJBH_OFFSET UNITYSDK_OFFSET(0x3EC4D40)
#define RPG_CLIENT_BYTEHASH16_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EC4D50)
#define RPG_CLIENT_BYTEHASH16_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3EC4DD0)
#define RPG_CLIENT_BYTEHASH16_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EC4DE0)
#define RPG_CLIENT_BYTEHASH16_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1E4A39C0)
#define RPG_CLIENT_BYTEHASH16_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1E4A3A40)

namespace RPG::Client {
namespace offsets {
struct ByteHash16_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43008u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HashA = 0x0u;
    static constexpr ::std::size_t kField_m_HashB = 0x4u;
    static constexpr ::std::size_t kField_m_HashC = 0x8u;
    static constexpr ::std::size_t kField_m_HashD = 0xCu;
    static constexpr ::std::uint32_t kStatic_m_ByteArray = 0xDA0u;
    static constexpr ::std::uint32_t kStatic_ZERO = 0x690u;
    static constexpr ::std::uint32_t kStatic_msMainThreadId = 0x6A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EC0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EC4CA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E4A3AC0u;
    static constexpr ::std::uintptr_t kRva_DJKNAOANOCG = 0x3EC4CB0u;
    static constexpr ::std::uintptr_t kRva_DJKNAOANOCG_2 = 0x3EC4CC0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EC4D30u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_BDJPPIMOJBH = 0x3EC4D40u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EC4D50u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3EC4DD0u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EC4DE0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x1E4A39C0u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x1E4A3A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByteHash16_TypeDefinitionIndex = 43008u;
#pragma pack(push, 1)
struct ByteHash16 {
    ::System::UInt32 m_HashA; // 0x0
    ::System::UInt32 m_HashB; // 0x4
    ::System::UInt32 m_HashC; // 0x8
    ::System::UInt32 m_HashD; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_m_ByteArray() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(ByteHash16_TypeDefinitionIndex, 0xDA0u));
    }
    [[nodiscard]] static ::RPG::Client::ByteHash16* StaticGet_ZERO() noexcept {
        return reinterpret_cast<::RPG::Client::ByteHash16*>(::Il2CppClass::GetStaticFieldFromIndex(ByteHash16_TypeDefinitionIndex, 0x690u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_msMainThreadId() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ByteHash16_TypeDefinitionIndex, 0x6A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BYTEHASH16_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BYTEHASH16_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EC4CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BYTEHASH16_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BYTEHASH16_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E4A3AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BYTEHASH16_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BYTEHASH16_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DJKNAOANOCG = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_DJKNAOANOCG { static constexpr ::std::uintptr_t rva = 0x3EC4CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJKNAOANOCG"; using Fn = Fn_DJKNAOANOCG; };
    ::Il2CppArray<::System::Byte>* DJKNAOANOCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BYTEHASH16_DJKNAOANOCG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BYTEHASH16_DJKNAOANOCG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DJKNAOANOCG_2 = ::System::Void (*)(void*, ::System::Byte*, const ::MethodInfo*);
    struct Hook_DJKNAOANOCG_2 { static constexpr ::std::uintptr_t rva = 0x3EC4CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJKNAOANOCG"; using Fn = Fn_DJKNAOANOCG_2; };
    ::System::Void DJKNAOANOCG_2(::System::Byte* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BYTEHASH16_DJKNAOANOCG_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BYTEHASH16_DJKNAOANOCG_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EC4D30u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BYTEHASH16_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BYTEHASH16_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_BDJPPIMOJBH = ::System::Void (*)(void*, ::System::Byte*, const ::MethodInfo*);
    struct Hook_BDJPPIMOJBH { static constexpr ::std::uintptr_t rva = 0x3EC4D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDJPPIMOJBH"; using Fn = Fn_BDJPPIMOJBH; };
    ::System::Void BDJPPIMOJBH(::System::Byte* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BYTEHASH16_BDJPPIMOJBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BYTEHASH16_BDJPPIMOJBH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::ByteHash16, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EC4D50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::ByteHash16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BYTEHASH16_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ByteHash16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BYTEHASH16_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::Client::ByteHash16 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3EC4DD0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BYTEHASH16_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BYTEHASH16_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EC4DE0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BYTEHASH16_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BYTEHASH16_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::RPG::Client::ByteHash16, ::RPG::Client::ByteHash16, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x1E4A39C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::RPG::Client::ByteHash16 a1, ::RPG::Client::ByteHash16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BYTEHASH16_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::ByteHash16, ::RPG::Client::ByteHash16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BYTEHASH16_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::RPG::Client::ByteHash16, ::RPG::Client::ByteHash16, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x1E4A3A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::RPG::Client::ByteHash16 a1, ::RPG::Client::ByteHash16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BYTEHASH16_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::ByteHash16, ::RPG::Client::ByteHash16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BYTEHASH16_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByteHash16) == 0x10, "ByteHash16 size mismatch");
static_assert(offsetof(ByteHash16, m_HashA) == 0x0, "ByteHash16.m_HashA offset mismatch");
static_assert(offsetof(ByteHash16, m_HashB) == 0x4, "ByteHash16.m_HashB offset mismatch");
static_assert(offsetof(ByteHash16, m_HashC) == 0x8, "ByteHash16.m_HashC offset mismatch");
static_assert(offsetof(ByteHash16, m_HashD) == 0xC, "ByteHash16.m_HashD offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
