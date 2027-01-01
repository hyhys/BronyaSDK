#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JFDAODCOGBE_CTOR_OFFSET UNITYSDK_OFFSET(0xC073760)
#define JFDAODCOGBE_JFMILGOGGHP_OFFSET UNITYSDK_OFFSET(0xC073780)
#define JFDAODCOGBE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC0737E0)
#define JFDAODCOGBE_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC073830)
#define JFDAODCOGBE_GLOFILPIOCO_OFFSET UNITYSDK_OFFSET(0xC0739F0)
#define JFDAODCOGBE_MCPDPHFINIG_OFFSET UNITYSDK_OFFSET(0xC073A50)
#define JFDAODCOGBE_OBEGGMAPFOL_OFFSET UNITYSDK_OFFSET(0xC073AB0)
#define JFDAODCOGBE_ABGBJEKGFIH_OFFSET UNITYSDK_OFFSET(0xC073B00)
#define JFDAODCOGBE_CAPHDMKLLGA_OFFSET UNITYSDK_OFFSET(0xC073B70)
#define JFDAODCOGBE_ALJBNIIKPGP_OFFSET UNITYSDK_OFFSET(0xC073BB0)
#define JFDAODCOGBE_ALGFIADBKEJ_OFFSET UNITYSDK_OFFSET(0xC073BC0)
#define JFDAODCOGBE_GET_ISFROZEN_OFFSET UNITYSDK_OFFSET(0xC073BD0)
#define JFDAODCOGBE_SET_ISFROZEN_OFFSET UNITYSDK_OFFSET(0xC073BE0)

namespace offsets {
struct JFDAODCOGBE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71837u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CPIIOIPAAKK = 0x10u;
    static constexpr ::std::size_t kField_CEODOONOFBM = 0x18u;
    static constexpr ::std::size_t kField_BNNFCGBBNNC = 0x20u;
    static constexpr ::std::size_t kField_LLLIALEGIJD = 0x24u;
    static constexpr ::std::size_t kField_FDDFHBKGJDE = 0x28u;
    static constexpr ::std::size_t kField_CKAFABAMHKD = 0x29u;
    static constexpr ::std::size_t kField_m_IsFrozen_k_u_BackingField = 0x2Au;
    static constexpr ::std::size_t kField_IADFGIDGBGH = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC073760u;
    static constexpr ::std::uintptr_t kRva_JFMILGOGGHP = 0xC073780u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC0737E0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC073830u;
    static constexpr ::std::uintptr_t kRva_GLOFILPIOCO = 0xC0739F0u;
    static constexpr ::std::uintptr_t kRva_MCPDPHFINIG = 0xC073A50u;
    static constexpr ::std::uintptr_t kRva_OBEGGMAPFOL = 0xC073AB0u;
    static constexpr ::std::uintptr_t kRva_ABGBJEKGFIH = 0xC073B00u;
    static constexpr ::std::uintptr_t kRva_CAPHDMKLLGA = 0xC073B70u;
    static constexpr ::std::uintptr_t kRva_ALJBNIIKPGP = 0xC073BB0u;
    static constexpr ::std::uintptr_t kRva_ALGFIADBKEJ = 0xC073BC0u;
    static constexpr ::std::uintptr_t kRva_get_IsFrozen = 0xC073BD0u;
    static constexpr ::std::uintptr_t kRva_set_IsFrozen = 0xC073BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JFDAODCOGBE_TypeDefinitionIndex = 71837u;
#pragma pack(push, 1)
class JFDAODCOGBE : public ::Il2CppObject {
public:
    ::ACGKMEPLIBJ* CPIIOIPAAKK; // 0x10
    ::RPG::Client::MonoInflatableFighter* CEODOONOFBM; // 0x18
    ::System::Single BNNFCGBBNNC; // 0x20
    ::System::Single LLLIALEGIJD; // 0x24
    ::System::Boolean FDDFHBKGJDE; // 0x28
    ::System::Boolean CKAFABAMHKD; // 0x29
    ::System::Boolean m_IsFrozen_k_u_BackingField; // 0x2A
    ::std::uint8_t _pad_0x2B[0x1];
    ::System::Single IADFGIDGBGH; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MonoInflatableFighter*, ::ACGKMEPLIBJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC073760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MonoInflatableFighter* a1, ::ACGKMEPLIBJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFDAODCOGBE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoInflatableFighter*, ::ACGKMEPLIBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFDAODCOGBE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JFMILGOGGHP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JFMILGOGGHP { static constexpr ::std::uintptr_t rva = 0xC073780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFMILGOGGHP"; using Fn = Fn_JFMILGOGGHP; };
    ::System::Void JFMILGOGGHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFDAODCOGBE_JFMILGOGGHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFDAODCOGBE_JFMILGOGGHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC0737E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFDAODCOGBE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFDAODCOGBE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC073830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, ::System::Single a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFDAODCOGBE_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFDAODCOGBE_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GLOFILPIOCO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GLOFILPIOCO { static constexpr ::std::uintptr_t rva = 0xC0739F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLOFILPIOCO"; using Fn = Fn_GLOFILPIOCO; };
    ::System::Void GLOFILPIOCO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFDAODCOGBE_GLOFILPIOCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFDAODCOGBE_GLOFILPIOCO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MCPDPHFINIG = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MCPDPHFINIG { static constexpr ::std::uintptr_t rva = 0xC073A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCPDPHFINIG"; using Fn = Fn_MCPDPHFINIG; };
    ::System::Void MCPDPHFINIG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFDAODCOGBE_MCPDPHFINIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFDAODCOGBE_MCPDPHFINIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBEGGMAPFOL = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OBEGGMAPFOL { static constexpr ::std::uintptr_t rva = 0xC073AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBEGGMAPFOL"; using Fn = Fn_OBEGGMAPFOL; };
    ::System::Void OBEGGMAPFOL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFDAODCOGBE_OBEGGMAPFOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFDAODCOGBE_OBEGGMAPFOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABGBJEKGFIH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ABGBJEKGFIH { static constexpr ::std::uintptr_t rva = 0xC073B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABGBJEKGFIH"; using Fn = Fn_ABGBJEKGFIH; };
    ::System::Void ABGBJEKGFIH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFDAODCOGBE_ABGBJEKGFIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFDAODCOGBE_ABGBJEKGFIH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CAPHDMKLLGA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CAPHDMKLLGA { static constexpr ::std::uintptr_t rva = 0xC073B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAPHDMKLLGA"; using Fn = Fn_CAPHDMKLLGA; };
    ::System::Void CAPHDMKLLGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFDAODCOGBE_CAPHDMKLLGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFDAODCOGBE_CAPHDMKLLGA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALJBNIIKPGP = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_ALJBNIIKPGP { static constexpr ::std::uintptr_t rva = 0xC073BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJBNIIKPGP"; using Fn = Fn_ALJBNIIKPGP; };
    ::System::Single ALJBNIIKPGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFDAODCOGBE_ALJBNIIKPGP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFDAODCOGBE_ALJBNIIKPGP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ALGFIADBKEJ = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_ALGFIADBKEJ { static constexpr ::std::uintptr_t rva = 0xC073BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALGFIADBKEJ"; using Fn = Fn_ALGFIADBKEJ; };
    ::System::Single ALGFIADBKEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFDAODCOGBE_ALGFIADBKEJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFDAODCOGBE_ALGFIADBKEJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFrozen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFrozen { static constexpr ::std::uintptr_t rva = 0xC073BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFrozen"; using Fn = Fn_get_IsFrozen; };
    ::System::Boolean get_IsFrozen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFDAODCOGBE_GET_ISFROZEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFDAODCOGBE_GET_ISFROZEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFrozen = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFrozen { static constexpr ::std::uintptr_t rva = 0xC073BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFrozen"; using Fn = Fn_set_IsFrozen; };
    ::System::Void set_IsFrozen(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFDAODCOGBE_SET_ISFROZEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFDAODCOGBE_SET_ISFROZEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JFDAODCOGBE) == 0x30, "JFDAODCOGBE size mismatch");
static_assert(offsetof(JFDAODCOGBE, CPIIOIPAAKK) == 0x10, "JFDAODCOGBE.CPIIOIPAAKK offset mismatch");
static_assert(offsetof(JFDAODCOGBE, CEODOONOFBM) == 0x18, "JFDAODCOGBE.CEODOONOFBM offset mismatch");
static_assert(offsetof(JFDAODCOGBE, BNNFCGBBNNC) == 0x20, "JFDAODCOGBE.BNNFCGBBNNC offset mismatch");
static_assert(offsetof(JFDAODCOGBE, LLLIALEGIJD) == 0x24, "JFDAODCOGBE.LLLIALEGIJD offset mismatch");
static_assert(offsetof(JFDAODCOGBE, FDDFHBKGJDE) == 0x28, "JFDAODCOGBE.FDDFHBKGJDE offset mismatch");
static_assert(offsetof(JFDAODCOGBE, CKAFABAMHKD) == 0x29, "JFDAODCOGBE.CKAFABAMHKD offset mismatch");
static_assert(offsetof(JFDAODCOGBE, m_IsFrozen_k_u_BackingField) == 0x2A, "JFDAODCOGBE.m_IsFrozen_k_u_BackingField offset mismatch");
static_assert(offsetof(JFDAODCOGBE, IADFGIDGBGH) == 0x2C, "JFDAODCOGBE.IADFGIDGBGH offset mismatch");
UNITYSDK_DIAG_POP
