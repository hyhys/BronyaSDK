#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NAIEKONLHAL_CTOR_OFFSET UNITYSDK_OFFSET(0xCABF3B0)
#define NAIEKONLHAL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xCABF450)
#define NAIEKONLHAL_GNNPFBBMFLA_OFFSET UNITYSDK_OFFSET(0xCABF490)
#define NAIEKONLHAL_EGFCFCBHJJP_OFFSET UNITYSDK_OFFSET(0xCABF4F0)
#define NAIEKONLHAL_EGFCFCBHJJP_OFFSET_2 UNITYSDK_OFFSET(0xCABF5B0)
#define NAIEKONLHAL_JMJPLGOAHNJ_OFFSET UNITYSDK_OFFSET(0xCABF650)
#define NAIEKONLHAL_ABKKJIBEBHA_OFFSET UNITYSDK_OFFSET(0xCABF730)
#define NAIEKONLHAL_NBHCPBBGAKA_OFFSET UNITYSDK_OFFSET(0xCABF7C0)
#define NAIEKONLHAL_AJFBJNKGLNF_OFFSET UNITYSDK_OFFSET(0xCABF860)
#define NAIEKONLHAL_IJGPNDPBCOB_OFFSET UNITYSDK_OFFSET(0xCABF8D0)
#define NAIEKONLHAL_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xCABF9E0)
#define NAIEKONLHAL_MDBAPAOKMDI_OFFSET UNITYSDK_OFFSET(0xCABFA70)
#define NAIEKONLHAL_ABGELBMDOPK_OFFSET UNITYSDK_OFFSET(0xCABFC50)

namespace offsets {
struct NAIEKONLHAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65079u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CJBNIHFABBJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCABF3B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xCABF450u;
    static constexpr ::std::uintptr_t kRva_GNNPFBBMFLA = 0xCABF490u;
    static constexpr ::std::uintptr_t kRva_EGFCFCBHJJP = 0xCABF4F0u;
    static constexpr ::std::uintptr_t kRva_EGFCFCBHJJP_2 = 0xCABF5B0u;
    static constexpr ::std::uintptr_t kRva_JMJPLGOAHNJ = 0xCABF650u;
    static constexpr ::std::uintptr_t kRva_ABKKJIBEBHA = 0xCABF730u;
    static constexpr ::std::uintptr_t kRva_NBHCPBBGAKA = 0xCABF7C0u;
    static constexpr ::std::uintptr_t kRva_AJFBJNKGLNF = 0xCABF860u;
    static constexpr ::std::uintptr_t kRva_IJGPNDPBCOB = 0xCABF8D0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xCABF9E0u;
    static constexpr ::std::uintptr_t kRva_MDBAPAOKMDI = 0xCABFA70u;
    static constexpr ::std::uintptr_t kRva_ABGELBMDOPK = 0xCABFC50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NAIEKONLHAL_TypeDefinitionIndex = 65079u;
#pragma pack(push, 1)
class NAIEKONLHAL : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* CJBNIHFABBJ; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCABF3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAIEKONLHAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAIEKONLHAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xCABF450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAIEKONLHAL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAIEKONLHAL_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GNNPFBBMFLA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GNNPFBBMFLA { static constexpr ::std::uintptr_t rva = 0xCABF490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNNPFBBMFLA"; using Fn = Fn_GNNPFBBMFLA; };
    ::System::Boolean GNNPFBBMFLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAIEKONLHAL_GNNPFBBMFLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAIEKONLHAL_GNNPFBBMFLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EGFCFCBHJJP = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EGFCFCBHJJP { static constexpr ::std::uintptr_t rva = 0xCABF4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGFCFCBHJJP"; using Fn = Fn_EGFCFCBHJJP; };
    ::System::Void EGFCFCBHJJP(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAIEKONLHAL_EGFCFCBHJJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAIEKONLHAL_EGFCFCBHJJP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EGFCFCBHJJP_2 = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*);
    struct Hook_EGFCFCBHJJP_2 { static constexpr ::std::uintptr_t rva = 0xCABF5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGFCFCBHJJP"; using Fn = Fn_EGFCFCBHJJP_2; };
    ::System::Void EGFCFCBHJJP_2(::Il2CppArray<::RPG::GameCore::ItemConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAIEKONLHAL_EGFCFCBHJJP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAIEKONLHAL_EGFCFCBHJJP_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JMJPLGOAHNJ = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JMJPLGOAHNJ { static constexpr ::std::uintptr_t rva = 0xCABF650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMJPLGOAHNJ"; using Fn = Fn_JMJPLGOAHNJ; };
    ::System::Void JMJPLGOAHNJ(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAIEKONLHAL_JMJPLGOAHNJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAIEKONLHAL_JMJPLGOAHNJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ABKKJIBEBHA = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ABKKJIBEBHA { static constexpr ::std::uintptr_t rva = 0xCABF730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKKJIBEBHA"; using Fn = Fn_ABKKJIBEBHA; };
    ::System::UInt32 ABKKJIBEBHA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAIEKONLHAL_ABKKJIBEBHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAIEKONLHAL_ABKKJIBEBHA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBHCPBBGAKA = ::NAIEKONLHAL* (*)(void*, const ::MethodInfo*);
    struct Hook_NBHCPBBGAKA { static constexpr ::std::uintptr_t rva = 0xCABF7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBHCPBBGAKA"; using Fn = Fn_NBHCPBBGAKA; };
    ::NAIEKONLHAL* NBHCPBBGAKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAIEKONLHAL_NBHCPBBGAKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NAIEKONLHAL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAIEKONLHAL_NBHCPBBGAKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AJFBJNKGLNF = ::NAIEKONLHAL* (*)(void*, ::Il2CppArray<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*);
    struct Hook_AJFBJNKGLNF { static constexpr ::std::uintptr_t rva = 0xCABF860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJFBJNKGLNF"; using Fn = Fn_AJFBJNKGLNF; };
    ::NAIEKONLHAL* AJFBJNKGLNF(::Il2CppArray<::RPG::GameCore::ItemConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAIEKONLHAL_AJFBJNKGLNF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NAIEKONLHAL* (*)(void*, ::Il2CppArray<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAIEKONLHAL_AJFBJNKGLNF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJGPNDPBCOB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IJGPNDPBCOB { static constexpr ::std::uintptr_t rva = 0xCABF8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJGPNDPBCOB"; using Fn = Fn_IJGPNDPBCOB; };
    ::System::Void IJGPNDPBCOB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAIEKONLHAL_IJGPNDPBCOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAIEKONLHAL_IJGPNDPBCOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xCABF9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAIEKONLHAL_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAIEKONLHAL_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MDBAPAOKMDI = ::Il2CppArray<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_MDBAPAOKMDI { static constexpr ::std::uintptr_t rva = 0xCABFA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDBAPAOKMDI"; using Fn = Fn_MDBAPAOKMDI; };
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* MDBAPAOKMDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAIEKONLHAL_MDBAPAOKMDI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAIEKONLHAL_MDBAPAOKMDI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ABGELBMDOPK = ::Il2CppList<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_ABGELBMDOPK { static constexpr ::std::uintptr_t rva = 0xCABFC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABGELBMDOPK"; using Fn = Fn_ABGELBMDOPK; };
    ::Il2CppList<::RPG::GameCore::ItemConfig*>* ABGELBMDOPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAIEKONLHAL_ABGELBMDOPK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAIEKONLHAL_ABGELBMDOPK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NAIEKONLHAL) == 0x18, "NAIEKONLHAL size mismatch");
static_assert(offsetof(NAIEKONLHAL, CJBNIHFABBJ) == 0x10, "NAIEKONLHAL.CJBNIHFABBJ offset mismatch");
UNITYSDK_DIAG_POP
