#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pu/PuzzleBoardBase.h"

#define RPG_CLIENT_PROP_TIMEREWINDPARTERREPUZZLEBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0xF1E2520)
#define RPG_CLIENT_PROP_TIMEREWINDPARTERREPUZZLEBOARD_CCTOR_OFFSET UNITYSDK_OFFSET(0xF1E2730)
#define RPG_CLIENT_PROP_TIMEREWINDPARTERREPUZZLEBOARD_INITPUZZLE_OFFSET UNITYSDK_OFFSET(0xF1E07E0)
#define RPG_CLIENT_PROP_TIMEREWINDPARTERREPUZZLEBOARD_SETPARTERREUSED_OFFSET UNITYSDK_OFFSET(0xF1E17A0)
#define RPG_CLIENT_PROP_TIMEREWINDPARTERREPUZZLEBOARD_CHECKPARTERRECANUSE_OFFSET UNITYSDK_OFFSET(0xF1E18F0)
#define RPG_CLIENT_PROP_TIMEREWINDPARTERREPUZZLEBOARD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF1E19E0)
#define RPG_CLIENT_PROP_TIMEREWINDPARTERREPUZZLEBOARD_NJBEFIJMHCG_OFFSET UNITYSDK_OFFSET(0xF1E1E00)
#define RPG_CLIENT_PROP_TIMEREWINDPARTERREPUZZLEBOARD_DLICGFJBNBP_OFFSET UNITYSDK_OFFSET(0xF1E2050)
#define RPG_CLIENT_PROP_TIMEREWINDPARTERREPUZZLEBOARD_BDFDHBLALOG_OFFSET UNITYSDK_OFFSET(0xF1E1FC0)
#define RPG_CLIENT_PROP_TIMEREWINDPARTERREPUZZLEBOARD_LHFJNFBOMIO_OFFSET UNITYSDK_OFFSET(0xF1E1490)
#define RPG_CLIENT_PROP_TIMEREWINDPARTERREPUZZLEBOARD_CFPLOKCNEML_OFFSET UNITYSDK_OFFSET(0xF1E2300)

namespace RPG::Client::Prop {
namespace offsets {
struct TimeRewindParterrePuzzleBoard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83584u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Config = 0x48u;
    static constexpr ::std::size_t kField_LBANNHHGBBJ = 0x50u;
    static constexpr ::std::size_t kField_INHNIDFKBGI = 0x58u;
    static constexpr ::std::size_t kField_DMIJNIHCMOK = 0x60u;
    static constexpr ::std::size_t kField_CBBLCBEDIKC = 0x68u;
    static constexpr ::std::uint32_t kStatic_PlatformGrowAnimHash = 0x13CA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1E2520u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF1E2730u;
    static constexpr ::std::uintptr_t kRva_InitPuzzle = 0xF1E07E0u;
    static constexpr int kSlot_InitPuzzle = 5;
    static constexpr ::std::uintptr_t kRva_SetParterreUsed = 0xF1E17A0u;
    static constexpr ::std::uintptr_t kRva_CheckParterreCanUse = 0xF1E18F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF1E19E0u;
    static constexpr int kSlot_Dispose = 16;
    static constexpr ::std::uintptr_t kRva_NJBEFIJMHCG = 0xF1E1E00u;
    static constexpr ::std::uintptr_t kRva_DLICGFJBNBP = 0xF1E2050u;
    static constexpr ::std::uintptr_t kRva_BDFDHBLALOG = 0xF1E1FC0u;
    static constexpr ::std::uintptr_t kRva_LHFJNFBOMIO = 0xF1E1490u;
    static constexpr ::std::uintptr_t kRva_CFPLOKCNEML = 0xF1E2300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeRewindParterrePuzzleBoard_TypeDefinitionIndex = 83584u;
#pragma pack(push, 1)
class TimeRewindParterrePuzzleBoard : public ::RPG::Client::Prop::PuzzleBoardBase {
public:
    using JMJKEEKABGK = ::RPG::Client::Prop::TimeRewindParterrePuzzleBoard__JMJKEEKABGK;
    ::Il2CppArray<::RPG::Client::Prop::TimeRewindParterrePuzzleConfig*>* Config; // 0x48
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::Prop::TimeRewindParterrePuzzleBoard__JMJKEEKABGK*>* LBANNHHGBBJ; // 0x50
    ::Il2CppDictionary<::System::UInt32, ::FFGPIHAHBAD*>* INHNIDFKBGI; // 0x58
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* DMIJNIHCMOK; // 0x60
    ::System::Text::StringBuilder* CBBLCBEDIKC; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_PlatformGrowAnimHash() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TimeRewindParterrePuzzleBoard_TypeDefinitionIndex, 0x13CA0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1E2520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TIMEREWINDPARTERREPUZZLEBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TIMEREWINDPARTERREPUZZLEBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF1E2730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TIMEREWINDPARTERREPUZZLEBOARD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TIMEREWINDPARTERREPUZZLEBOARD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitPuzzle = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*);
    struct Hook_InitPuzzle { static constexpr ::std::uintptr_t rva = 0xF1E07E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitPuzzle"; using Fn = Fn_InitPuzzle; };
    ::System::Void InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TIMEREWINDPARTERREPUZZLEBOARD_INITPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TIMEREWINDPARTERREPUZZLEBOARD_INITPUZZLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_SetParterreUsed = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetParterreUsed { static constexpr ::std::uintptr_t rva = 0xF1E17A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetParterreUsed"; using Fn = Fn_SetParterreUsed; };
    ::System::Void SetParterreUsed(::RPG::GameCore::GameEntity* a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TIMEREWINDPARTERREPUZZLEBOARD_SETPARTERREUSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TIMEREWINDPARTERREPUZZLEBOARD_SETPARTERREUSED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CheckParterreCanUse = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckParterreCanUse { static constexpr ::std::uintptr_t rva = 0xF1E18F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckParterreCanUse"; using Fn = Fn_CheckParterreCanUse; };
    ::System::Boolean CheckParterreCanUse(::RPG::GameCore::GameEntity* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TIMEREWINDPARTERREPUZZLEBOARD_CHECKPARTERRECANUSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TIMEREWINDPARTERREPUZZLEBOARD_CHECKPARTERRECANUSE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF1E19E0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TIMEREWINDPARTERREPUZZLEBOARD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TIMEREWINDPARTERREPUZZLEBOARD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_NJBEFIJMHCG = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_NJBEFIJMHCG { static constexpr ::std::uintptr_t rva = 0xF1E1E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJBEFIJMHCG"; using Fn = Fn_NJBEFIJMHCG; };
    ::System::Void NJBEFIJMHCG(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TIMEREWINDPARTERREPUZZLEBOARD_NJBEFIJMHCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TIMEREWINDPARTERREPUZZLEBOARD_NJBEFIJMHCG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DLICGFJBNBP = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_DLICGFJBNBP { static constexpr ::std::uintptr_t rva = 0xF1E2050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLICGFJBNBP"; using Fn = Fn_DLICGFJBNBP; };
    ::System::Void DLICGFJBNBP(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TIMEREWINDPARTERREPUZZLEBOARD_DLICGFJBNBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TIMEREWINDPARTERREPUZZLEBOARD_DLICGFJBNBP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BDFDHBLALOG = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BDFDHBLALOG { static constexpr ::std::uintptr_t rva = 0xF1E1FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDFDHBLALOG"; using Fn = Fn_BDFDHBLALOG; };
    ::System::Void BDFDHBLALOG(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TIMEREWINDPARTERREPUZZLEBOARD_BDFDHBLALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TIMEREWINDPARTERREPUZZLEBOARD_BDFDHBLALOG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LHFJNFBOMIO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHFJNFBOMIO { static constexpr ::std::uintptr_t rva = 0xF1E1490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHFJNFBOMIO"; using Fn = Fn_LHFJNFBOMIO; };
    ::System::Void LHFJNFBOMIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TIMEREWINDPARTERREPUZZLEBOARD_LHFJNFBOMIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TIMEREWINDPARTERREPUZZLEBOARD_LHFJNFBOMIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CFPLOKCNEML = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CFPLOKCNEML { static constexpr ::std::uintptr_t rva = 0xF1E2300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFPLOKCNEML"; using Fn = Fn_CFPLOKCNEML; };
    ::System::Void CFPLOKCNEML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TIMEREWINDPARTERREPUZZLEBOARD_CFPLOKCNEML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TIMEREWINDPARTERREPUZZLEBOARD_CFPLOKCNEML_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeRewindParterrePuzzleBoard) == 0x70, "TimeRewindParterrePuzzleBoard size mismatch");
static_assert(offsetof(TimeRewindParterrePuzzleBoard, Config) == 0x48, "TimeRewindParterrePuzzleBoard.Config offset mismatch");
static_assert(offsetof(TimeRewindParterrePuzzleBoard, LBANNHHGBBJ) == 0x50, "TimeRewindParterrePuzzleBoard.LBANNHHGBBJ offset mismatch");
static_assert(offsetof(TimeRewindParterrePuzzleBoard, INHNIDFKBGI) == 0x58, "TimeRewindParterrePuzzleBoard.INHNIDFKBGI offset mismatch");
static_assert(offsetof(TimeRewindParterrePuzzleBoard, DMIJNIHCMOK) == 0x60, "TimeRewindParterrePuzzleBoard.DMIJNIHCMOK offset mismatch");
static_assert(offsetof(TimeRewindParterrePuzzleBoard, CBBLCBEDIKC) == 0x68, "TimeRewindParterrePuzzleBoard.CBBLCBEDIKC offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
