#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKALAKKAJGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1723E510)
#define FKALAKKAJGE_EBCBGHKFEPB_OFFSET UNITYSDK_OFFSET(0x1723E570)
#define FKALAKKAJGE_ONLNHEOMEMF_OFFSET UNITYSDK_OFFSET(0x1723E600)
#define FKALAKKAJGE_NFDHENMGIBA_OFFSET UNITYSDK_OFFSET(0x1723E6D0)
#define FKALAKKAJGE_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1723E880)
#define FKALAKKAJGE_AJAFNIAONML_OFFSET UNITYSDK_OFFSET(0x1723EC20)
#define FKALAKKAJGE_TICK_OFFSET UNITYSDK_OFFSET(0x1723EF20)
#define FKALAKKAJGE_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0x1723EF90)
#define FKALAKKAJGE_COMNOHFGDCE_OFFSET UNITYSDK_OFFSET(0x1723E690)

namespace offsets {
struct FKALAKKAJGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81967u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IEMEIEMOMIG = 0x10u;
    static constexpr ::std::size_t kField_HFOFIODMFGB = 0x18u;
    static constexpr ::std::size_t kField_OJFECHILFHG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1723E510u;
    static constexpr ::std::uintptr_t kRva_EBCBGHKFEPB = 0x1723E570u;
    static constexpr ::std::uintptr_t kRva_ONLNHEOMEMF = 0x1723E600u;
    static constexpr ::std::uintptr_t kRva_NFDHENMGIBA = 0x1723E6D0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1723E880u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_AJAFNIAONML = 0x1723EC20u;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1723EF20u;
    static constexpr int kSlot_Tick = 5;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0x1723EF90u;
    static constexpr int kSlot_ACMKLFOMPFC = 6;
    static constexpr ::std::uintptr_t kRva_COMNOHFGDCE = 0x1723E690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKALAKKAJGE_TypeDefinitionIndex = 81967u;
#pragma pack(push, 1)
class FKALAKKAJGE : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass4_0 = ::FKALAKKAJGE__u_u_c_u_DisplayClass4_0;
    ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* IEMEIEMOMIG; // 0x10
    ::AFNDGNFOAKC* HFOFIODMFGB; // 0x18
    ::Il2CppList<::HBLDGJCDJPF*>* OJFECHILFHG; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KAKADGHNMFK*, ::Il2CppObject*, ::BFMHFBHIAAL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1723E510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KAKADGHNMFK* a1, ::Il2CppObject* a2, ::BFMHFBHIAAL* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKALAKKAJGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, ::Il2CppObject*, ::BFMHFBHIAAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKALAKKAJGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EBCBGHKFEPB = ::RPG::GameCore::ChimeraDuelNodeContainer* (*)(const ::MethodInfo*);
    struct Hook_EBCBGHKFEPB { static constexpr ::std::uintptr_t rva = 0x1723E570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBCBGHKFEPB"; using Fn = Fn_EBCBGHKFEPB; };
    static ::RPG::GameCore::ChimeraDuelNodeContainer* EBCBGHKFEPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKALAKKAJGE_EBCBGHKFEPB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraDuelNodeContainer* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKALAKKAJGE_EBCBGHKFEPB_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ONLNHEOMEMF = ::RPG::GameCore::ChimeraDuelNodeContainer* (*)(const ::MethodInfo*);
    struct Hook_ONLNHEOMEMF { static constexpr ::std::uintptr_t rva = 0x1723E600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONLNHEOMEMF"; using Fn = Fn_ONLNHEOMEMF; };
    static ::RPG::GameCore::ChimeraDuelNodeContainer* ONLNHEOMEMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKALAKKAJGE_ONLNHEOMEMF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraDuelNodeContainer* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKALAKKAJGE_ONLNHEOMEMF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NFDHENMGIBA = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_NFDHENMGIBA { static constexpr ::std::uintptr_t rva = 0x1723E6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFDHENMGIBA"; using Fn = Fn_NFDHENMGIBA; };
    static ::System::Void NFDHENMGIBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKALAKKAJGE_NFDHENMGIBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKALAKKAJGE_NFDHENMGIBA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::ICCLDNDNHPD*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1723E880u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::ICCLDNDNHPD* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKALAKKAJGE_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ICCLDNDNHPD*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKALAKKAJGE_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::ICCLDNDNHPD* a1, ::System::Action* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_AJAFNIAONML = ::System::Void (*)(void*, ::NJMLJBNICND*, const ::MethodInfo*);
    struct Hook_AJAFNIAONML { static constexpr ::std::uintptr_t rva = 0x1723EC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJAFNIAONML"; using Fn = Fn_AJAFNIAONML; };
    ::System::Void AJAFNIAONML(::NJMLJBNICND* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKALAKKAJGE_AJAFNIAONML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJMLJBNICND*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKALAKKAJGE_AJAFNIAONML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1723EF20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKALAKKAJGE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKALAKKAJGE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ACMKLFOMPFC = ::AFNDGNFOAKC* (*)(void*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0x1723EF90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    ::AFNDGNFOAKC* ACMKLFOMPFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKALAKKAJGE_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AFNDGNFOAKC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKALAKKAJGE_ACMKLFOMPFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AFNDGNFOAKC* CallVirtual_ACMKLFOMPFC() {
        return ::unitysdk::invoke_virtual<::AFNDGNFOAKC*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_COMNOHFGDCE = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_COMNOHFGDCE { static constexpr ::std::uintptr_t rva = 0x1723E690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COMNOHFGDCE"; using Fn = Fn_COMNOHFGDCE; };
    static ::System::String* COMNOHFGDCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKALAKKAJGE_COMNOHFGDCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKALAKKAJGE_COMNOHFGDCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKALAKKAJGE) == 0x28, "FKALAKKAJGE size mismatch");
static_assert(offsetof(FKALAKKAJGE, IEMEIEMOMIG) == 0x10, "FKALAKKAJGE.IEMEIEMOMIG offset mismatch");
static_assert(offsetof(FKALAKKAJGE, HFOFIODMFGB) == 0x18, "FKALAKKAJGE.HFOFIODMFGB offset mismatch");
static_assert(offsetof(FKALAKKAJGE, OJFECHILFHG) == 0x20, "FKALAKKAJGE.OJFECHILFHG offset mismatch");
UNITYSDK_DIAG_POP
