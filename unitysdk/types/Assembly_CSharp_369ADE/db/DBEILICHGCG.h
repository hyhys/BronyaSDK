#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DBEILICHGCG_CTOR_OFFSET UNITYSDK_OFFSET(0xF5D0300)
#define DBEILICHGCG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xF5D03A0)
#define DBEILICHGCG_CTOR_OFFSET_3 UNITYSDK_OFFSET(0xF5D0710)
#define DBEILICHGCG_NLMEOBGFJBM_OFFSET UNITYSDK_OFFSET(0xF5D07D0)
#define DBEILICHGCG_EAGJNCAGHKF_OFFSET UNITYSDK_OFFSET(0xF5D0570)
#define DBEILICHGCG_JMAEMEFEPHB_OFFSET UNITYSDK_OFFSET(0xF5D0650)
#define DBEILICHGCG_GGLBBALJLLL_OFFSET UNITYSDK_OFFSET(0xF5D0910)
#define DBEILICHGCG_CBGJEKEJBDG_OFFSET UNITYSDK_OFFSET(0xF5D0A70)
#define DBEILICHGCG_AJDCEPHLHCM_OFFSET UNITYSDK_OFFSET(0xF5D0BD0)
#define DBEILICHGCG_OCFMLLAMLJE_OFFSET UNITYSDK_OFFSET(0xF5D0D30)
#define DBEILICHGCG_DGKIPFAAPHA_OFFSET UNITYSDK_OFFSET(0xF5D0EE0)
#define DBEILICHGCG_COIODICKNNP_OFFSET UNITYSDK_OFFSET(0xF5D1040)
#define DBEILICHGCG_DAOMIAJAMDG_OFFSET UNITYSDK_OFFSET(0xF5D11F0)
#define DBEILICHGCG_INMJHIDLKHL_OFFSET UNITYSDK_OFFSET(0xF5D1350)
#define DBEILICHGCG_DGNAHDBPBOG_OFFSET UNITYSDK_OFFSET(0xF5D14B0)

namespace offsets {
struct DBEILICHGCG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82363u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BGDDKFHKAKM = 0x10u;
    static constexpr ::std::size_t kField_MFCHJFPOCIA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5D0300u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xF5D03A0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0xF5D0710u;
    static constexpr ::std::uintptr_t kRva_NLMEOBGFJBM = 0xF5D07D0u;
    static constexpr ::std::uintptr_t kRva_EAGJNCAGHKF = 0xF5D0570u;
    static constexpr ::std::uintptr_t kRva_JMAEMEFEPHB = 0xF5D0650u;
    static constexpr ::std::uintptr_t kRva_GGLBBALJLLL = 0xF5D0910u;
    static constexpr ::std::uintptr_t kRva_CBGJEKEJBDG = 0xF5D0A70u;
    static constexpr ::std::uintptr_t kRva_AJDCEPHLHCM = 0xF5D0BD0u;
    static constexpr ::std::uintptr_t kRva_OCFMLLAMLJE = 0xF5D0D30u;
    static constexpr ::std::uintptr_t kRva_DGKIPFAAPHA = 0xF5D0EE0u;
    static constexpr ::std::uintptr_t kRva_COIODICKNNP = 0xF5D1040u;
    static constexpr ::std::uintptr_t kRva_DAOMIAJAMDG = 0xF5D11F0u;
    static constexpr ::std::uintptr_t kRva_INMJHIDLKHL = 0xF5D1350u;
    static constexpr ::std::uintptr_t kRva_DGNAHDBPBOG = 0xF5D14B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBEILICHGCG_TypeDefinitionIndex = 82363u;
#pragma pack(push, 1)
class DBEILICHGCG : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::Client::LittleGame::CakeRace::CakeRaceTriggerEventParamType, ::Il2CppObject*>* BGDDKFHKAKM; // 0x10
    ::System::UInt64 MFCHJFPOCIA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5D0300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEILICHGCG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEILICHGCG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::AGCPAMNLCGN*, ::System::UInt64, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xF5D03A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::AGCPAMNLCGN* a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEILICHGCG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGCPAMNLCGN*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEILICHGCG_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::DBEILICHGCG*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0xF5D0710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::DBEILICHGCG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEILICHGCG_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DBEILICHGCG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEILICHGCG_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NLMEOBGFJBM = ::DBEILICHGCG* (*)(void*, const ::MethodInfo*);
    struct Hook_NLMEOBGFJBM { static constexpr ::std::uintptr_t rva = 0xF5D07D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLMEOBGFJBM"; using Fn = Fn_NLMEOBGFJBM; };
    ::DBEILICHGCG* NLMEOBGFJBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEILICHGCG_NLMEOBGFJBM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DBEILICHGCG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEILICHGCG_NLMEOBGFJBM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EAGJNCAGHKF = ::System::Void (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceTriggerEventParamType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EAGJNCAGHKF { static constexpr ::std::uintptr_t rva = 0xF5D0570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAGJNCAGHKF"; using Fn = Fn_EAGJNCAGHKF; };
    ::System::Void EAGJNCAGHKF(::RPG::Client::LittleGame::CakeRace::CakeRaceTriggerEventParamType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEILICHGCG_EAGJNCAGHKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceTriggerEventParamType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEILICHGCG_EAGJNCAGHKF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JMAEMEFEPHB = ::System::Void (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceTriggerEventParamType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JMAEMEFEPHB { static constexpr ::std::uintptr_t rva = 0xF5D0650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMAEMEFEPHB"; using Fn = Fn_JMAEMEFEPHB; };
    ::System::Void JMAEMEFEPHB(::RPG::Client::LittleGame::CakeRace::CakeRaceTriggerEventParamType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEILICHGCG_JMAEMEFEPHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceTriggerEventParamType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEILICHGCG_JMAEMEFEPHB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GGLBBALJLLL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GGLBBALJLLL { static constexpr ::std::uintptr_t rva = 0xF5D0910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGLBBALJLLL"; using Fn = Fn_GGLBBALJLLL; };
    ::System::UInt32 GGLBBALJLLL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEILICHGCG_GGLBBALJLLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEILICHGCG_GGLBBALJLLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CBGJEKEJBDG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CBGJEKEJBDG { static constexpr ::std::uintptr_t rva = 0xF5D0A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBGJEKEJBDG"; using Fn = Fn_CBGJEKEJBDG; };
    ::System::UInt32 CBGJEKEJBDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEILICHGCG_CBGJEKEJBDG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEILICHGCG_CBGJEKEJBDG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AJDCEPHLHCM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_AJDCEPHLHCM { static constexpr ::std::uintptr_t rva = 0xF5D0BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJDCEPHLHCM"; using Fn = Fn_AJDCEPHLHCM; };
    ::System::UInt32 AJDCEPHLHCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEILICHGCG_AJDCEPHLHCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEILICHGCG_AJDCEPHLHCM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OCFMLLAMLJE = ::RPG::GameCore::CakeRaceMoveState (*)(void*, const ::MethodInfo*);
    struct Hook_OCFMLLAMLJE { static constexpr ::std::uintptr_t rva = 0xF5D0D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCFMLLAMLJE"; using Fn = Fn_OCFMLLAMLJE; };
    ::RPG::GameCore::CakeRaceMoveState OCFMLLAMLJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEILICHGCG_OCFMLLAMLJE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CakeRaceMoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEILICHGCG_OCFMLLAMLJE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DGKIPFAAPHA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DGKIPFAAPHA { static constexpr ::std::uintptr_t rva = 0xF5D0EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGKIPFAAPHA"; using Fn = Fn_DGKIPFAAPHA; };
    ::System::UInt32 DGKIPFAAPHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEILICHGCG_DGKIPFAAPHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEILICHGCG_DGKIPFAAPHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_COIODICKNNP = ::RPG::GameCore::CakeRaceMoveState (*)(void*, const ::MethodInfo*);
    struct Hook_COIODICKNNP { static constexpr ::std::uintptr_t rva = 0xF5D1040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COIODICKNNP"; using Fn = Fn_COIODICKNNP; };
    ::RPG::GameCore::CakeRaceMoveState COIODICKNNP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEILICHGCG_COIODICKNNP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CakeRaceMoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEILICHGCG_COIODICKNNP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DAOMIAJAMDG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DAOMIAJAMDG { static constexpr ::std::uintptr_t rva = 0xF5D11F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAOMIAJAMDG"; using Fn = Fn_DAOMIAJAMDG; };
    ::System::UInt32 DAOMIAJAMDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEILICHGCG_DAOMIAJAMDG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEILICHGCG_DAOMIAJAMDG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_INMJHIDLKHL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_INMJHIDLKHL { static constexpr ::std::uintptr_t rva = 0xF5D1350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INMJHIDLKHL"; using Fn = Fn_INMJHIDLKHL; };
    ::System::UInt32 INMJHIDLKHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEILICHGCG_INMJHIDLKHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEILICHGCG_INMJHIDLKHL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DGNAHDBPBOG = ::Il2CppArray<::System::String*>* (*)(void*, ::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook_DGNAHDBPBOG { static constexpr ::std::uintptr_t rva = 0xF5D14B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGNAHDBPBOG"; using Fn = Fn_DGNAHDBPBOG; };
    ::Il2CppArray<::System::String*>* DGNAHDBPBOG(::JBACCAGFHON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEILICHGCG_DGNAHDBPBOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, ::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEILICHGCG_DGNAHDBPBOG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBEILICHGCG) == 0x20, "DBEILICHGCG size mismatch");
static_assert(offsetof(DBEILICHGCG, BGDDKFHKAKM) == 0x10, "DBEILICHGCG.BGDDKFHKAKM offset mismatch");
static_assert(offsetof(DBEILICHGCG, MFCHJFPOCIA) == 0x18, "DBEILICHGCG.MFCHJFPOCIA offset mismatch");
UNITYSDK_DIAG_POP
