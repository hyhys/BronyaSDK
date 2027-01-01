#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DESIGNDATASHORTNAMEHASH_CTOR_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define RPG_CLIENT_DESIGNDATASHORTNAMEHASH_CCTOR_OFFSET UNITYSDK_OFFSET(0x20DC7E10)
#define RPG_CLIENT_DESIGNDATASHORTNAMEHASH_LDFPNODEAEF_OFFSET UNITYSDK_OFFSET(0x20DC77F0)
#define RPG_CLIENT_DESIGNDATASHORTNAMEHASH_LOCHKJJKHKA_OFFSET UNITYSDK_OFFSET(0x20DC7870)
#define RPG_CLIENT_DESIGNDATASHORTNAMEHASH_BBNJCKPKPDN_OFFSET UNITYSDK_OFFSET(0x20DC78B0)
#define RPG_CLIENT_DESIGNDATASHORTNAMEHASH_CFJMDODACEC_OFFSET UNITYSDK_OFFSET(0x20DC7930)
#define RPG_CLIENT_DESIGNDATASHORTNAMEHASH_BPDIGKDIJKN_OFFSET UNITYSDK_OFFSET(0x3EEE650)
#define RPG_CLIENT_DESIGNDATASHORTNAMEHASH_COMPARETO_OFFSET UNITYSDK_OFFSET(0x3EEE6A0)
#define RPG_CLIENT_DESIGNDATASHORTNAMEHASH_COMPARETO_OFFSET_2 UNITYSDK_OFFSET(0x3EEE6B0)
#define RPG_CLIENT_DESIGNDATASHORTNAMEHASH_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EEE710)
#define RPG_CLIENT_DESIGNDATASHORTNAMEHASH_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3EEE760)
#define RPG_CLIENT_DESIGNDATASHORTNAMEHASH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EEE770)
#define RPG_CLIENT_DESIGNDATASHORTNAMEHASH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EEE7C0)
#define RPG_CLIENT_DESIGNDATASHORTNAMEHASH_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x20DC7D70)
#define RPG_CLIENT_DESIGNDATASHORTNAMEHASH_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x20DC7DC0)

namespace RPG::Client {
namespace offsets {
struct DesignDataShortNameHash_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36950u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Value = 0x0u;
    static constexpr ::std::uint32_t kStatic_Empty = 0x9C40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20DC7E10u;
    static constexpr ::std::uintptr_t kRva_LDFPNODEAEF = 0x20DC77F0u;
    static constexpr ::std::uintptr_t kRva_LOCHKJJKHKA = 0x20DC7870u;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN = 0x20DC78B0u;
    static constexpr ::std::uintptr_t kRva_CFJMDODACEC = 0x20DC7930u;
    static constexpr ::std::uintptr_t kRva_BPDIGKDIJKN = 0x3EEE650u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x3EEE6A0u;
    static constexpr int kSlot_CompareTo = 4;
    static constexpr ::std::uintptr_t kRva_CompareTo_2 = 0x3EEE6B0u;
    static constexpr int kSlot_CompareTo_2 = 5;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EEE710u;
    static constexpr int kSlot_Equals = 6;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3EEE760u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EEE770u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EEE7C0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x20DC7D70u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x20DC7DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DesignDataShortNameHash_TypeDefinitionIndex = 36950u;
#pragma pack(push, 1)
struct DesignDataShortNameHash {
    ::System::UInt64 Value; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::DesignDataShortNameHash* StaticGet_Empty() noexcept {
        return reinterpret_cast<::RPG::Client::DesignDataShortNameHash*>(::Il2CppClass::GetStaticFieldFromIndex(DesignDataShortNameHash_TypeDefinitionIndex, 0x9C40u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DESIGNDATASHORTNAMEHASH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DESIGNDATASHORTNAMEHASH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20DC7E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DESIGNDATASHORTNAMEHASH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DESIGNDATASHORTNAMEHASH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LDFPNODEAEF = ::RPG::Client::DesignDataShortNameHash (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LDFPNODEAEF { static constexpr ::std::uintptr_t rva = 0x20DC77F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDFPNODEAEF"; using Fn = Fn_LDFPNODEAEF; };
    static ::RPG::Client::DesignDataShortNameHash LDFPNODEAEF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DESIGNDATASHORTNAMEHASH_LDFPNODEAEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DesignDataShortNameHash (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DESIGNDATASHORTNAMEHASH_LDFPNODEAEF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LOCHKJJKHKA = ::RPG::Client::DesignDataShortNameHash (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_LOCHKJJKHKA { static constexpr ::std::uintptr_t rva = 0x20DC7870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOCHKJJKHKA"; using Fn = Fn_LOCHKJJKHKA; };
    static ::RPG::Client::DesignDataShortNameHash LOCHKJJKHKA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DESIGNDATASHORTNAMEHASH_LOCHKJJKHKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DesignDataShortNameHash (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DESIGNDATASHORTNAMEHASH_LOCHKJJKHKA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BBNJCKPKPDN = ::RPG::Client::DesignDataShortNameHash (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN { static constexpr ::std::uintptr_t rva = 0x20DC78B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN; };
    static ::RPG::Client::DesignDataShortNameHash BBNJCKPKPDN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DESIGNDATASHORTNAMEHASH_BBNJCKPKPDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DesignDataShortNameHash (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DESIGNDATASHORTNAMEHASH_BBNJCKPKPDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CFJMDODACEC = ::System::UInt32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CFJMDODACEC { static constexpr ::std::uintptr_t rva = 0x20DC7930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFJMDODACEC"; using Fn = Fn_CFJMDODACEC; };
    static ::System::UInt32 CFJMDODACEC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DESIGNDATASHORTNAMEHASH_CFJMDODACEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DESIGNDATASHORTNAMEHASH_CFJMDODACEC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BPDIGKDIJKN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BPDIGKDIJKN { static constexpr ::std::uintptr_t rva = 0x3EEE650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPDIGKDIJKN"; using Fn = Fn_BPDIGKDIJKN; };
    ::System::Boolean BPDIGKDIJKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DESIGNDATASHORTNAMEHASH_BPDIGKDIJKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DESIGNDATASHORTNAMEHASH_BPDIGKDIJKN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x3EEE6A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DESIGNDATASHORTNAMEHASH_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DESIGNDATASHORTNAMEHASH_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_CompareTo_2 = ::System::Int32 (*)(void*, ::RPG::Client::DesignDataShortNameHash, const ::MethodInfo*);
    struct Hook_CompareTo_2 { static constexpr ::std::uintptr_t rva = 0x3EEE6B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo_2; };
    ::System::Int32 CompareTo_2(::RPG::Client::DesignDataShortNameHash a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DESIGNDATASHORTNAMEHASH_COMPARETO_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::DesignDataShortNameHash, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DESIGNDATASHORTNAMEHASH_COMPARETO_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo_2(::RPG::Client::DesignDataShortNameHash a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::DesignDataShortNameHash, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EEE710u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::DesignDataShortNameHash a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DESIGNDATASHORTNAMEHASH_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::DesignDataShortNameHash, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DESIGNDATASHORTNAMEHASH_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::Client::DesignDataShortNameHash a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3EEE760u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DESIGNDATASHORTNAMEHASH_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DESIGNDATASHORTNAMEHASH_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EEE770u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DESIGNDATASHORTNAMEHASH_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DESIGNDATASHORTNAMEHASH_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EEE7C0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DESIGNDATASHORTNAMEHASH_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DESIGNDATASHORTNAMEHASH_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::RPG::Client::DesignDataShortNameHash, ::RPG::Client::DesignDataShortNameHash, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x20DC7D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::RPG::Client::DesignDataShortNameHash a1, ::RPG::Client::DesignDataShortNameHash a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DESIGNDATASHORTNAMEHASH_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::DesignDataShortNameHash, ::RPG::Client::DesignDataShortNameHash, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DESIGNDATASHORTNAMEHASH_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::RPG::Client::DesignDataShortNameHash, ::RPG::Client::DesignDataShortNameHash, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x20DC7DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::RPG::Client::DesignDataShortNameHash a1, ::RPG::Client::DesignDataShortNameHash a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DESIGNDATASHORTNAMEHASH_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::DesignDataShortNameHash, ::RPG::Client::DesignDataShortNameHash, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DESIGNDATASHORTNAMEHASH_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DesignDataShortNameHash) == 0x8, "DesignDataShortNameHash size mismatch");
static_assert(offsetof(DesignDataShortNameHash, Value) == 0x0, "DesignDataShortNameHash.Value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
