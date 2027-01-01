#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BlockPuzzleBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BlockPuzzleLogicFourDirection.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_SNOWBALLPUZZLEBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0xF1D19D0)
#define RPG_CLIENT_PROP_SNOWBALLPUZZLEBOARD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF1D0310)
#define RPG_CLIENT_PROP_SNOWBALLPUZZLEBOARD_INITPUZZLE_OFFSET UNITYSDK_OFFSET(0xF1D03B0)
#define RPG_CLIENT_PROP_SNOWBALLPUZZLEBOARD_RESETPUZZLE_OFFSET UNITYSDK_OFFSET(0xF1D0A20)
#define RPG_CLIENT_PROP_SNOWBALLPUZZLEBOARD_ISPUZZLEFINISH_OFFSET UNITYSDK_OFFSET(0xF1D0B30)
#define RPG_CLIENT_PROP_SNOWBALLPUZZLEBOARD_TICKPUZZLE_OFFSET UNITYSDK_OFFSET(0xF1D0B80)
#define RPG_CLIENT_PROP_SNOWBALLPUZZLEBOARD_INIT_OFFSET UNITYSDK_OFFSET(0xF1D0590)
#define RPG_CLIENT_PROP_SNOWBALLPUZZLEBOARD_EFKAKDMGBPG_OFFSET UNITYSDK_OFFSET(0xF1D1420)
#define RPG_CLIENT_PROP_SNOWBALLPUZZLEBOARD_KGAFJKFJIMF_OFFSET UNITYSDK_OFFSET(0xF1D1490)
#define RPG_CLIENT_PROP_SNOWBALLPUZZLEBOARD_FOMMNMFAGNG_OFFSET UNITYSDK_OFFSET(0xF1D1290)
#define RPG_CLIENT_PROP_SNOWBALLPUZZLEBOARD_NJLJMFEHKAI_OFFSET UNITYSDK_OFFSET(0xF1D17E0)
#define RPG_CLIENT_PROP_SNOWBALLPUZZLEBOARD_ANMCPKBGNFI_OFFSET UNITYSDK_OFFSET(0xF1D1280)

namespace RPG::Client::Prop {
namespace offsets {
struct SnowballPuzzleBoard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83542u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PushSnowballTextID = 0x68u;
    static constexpr ::std::size_t kField_MaxSnowballSize = 0x70u;
    static constexpr ::std::size_t kField_SnowballMoveDuration = 0x74u;
    static constexpr ::std::size_t kField_PLNGIGDCFNC = 0x78u;
    static constexpr ::std::size_t kField_NPGCHMPOLDP = 0x80u;
    static constexpr ::std::size_t kField_CDDGLMLDCBI = 0x88u;
    static constexpr ::std::size_t kField_CPJCBKAIGPM = 0x90u;
    static constexpr ::std::size_t kField_IOOAHOBADCL = 0x98u;
    static constexpr ::std::size_t kField_AMLIEEFCOFC = 0xA0u;
    static constexpr ::std::size_t kField_DOKCCOIBCKH = 0xA4u;
    static constexpr ::std::size_t kField_FBNHEFELKCI = 0xA8u;
    static constexpr ::std::size_t kField_PEBDLEECBEE = 0xB0u;
    static constexpr ::std::size_t kField_OIMMGKNHKOA = 0xB4u;
    static constexpr ::std::size_t kField_FCAOOKFEOHC = 0xC0u;
    static constexpr ::std::size_t kField_JDPGFIBLFOP = 0xCCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1D19D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF1D0310u;
    static constexpr int kSlot_Dispose = 16;
    static constexpr ::std::uintptr_t kRva_InitPuzzle = 0xF1D03B0u;
    static constexpr int kSlot_InitPuzzle = 5;
    static constexpr ::std::uintptr_t kRva_ResetPuzzle = 0xF1D0A20u;
    static constexpr int kSlot_ResetPuzzle = 8;
    static constexpr ::std::uintptr_t kRva_IsPuzzleFinish = 0xF1D0B30u;
    static constexpr int kSlot_IsPuzzleFinish = 13;
    static constexpr ::std::uintptr_t kRva_TickPuzzle = 0xF1D0B80u;
    static constexpr int kSlot_TickPuzzle = 9;
    static constexpr ::std::uintptr_t kRva_Init = 0xF1D0590u;
    static constexpr ::std::uintptr_t kRva_EFKAKDMGBPG = 0xF1D1420u;
    static constexpr int kSlot_EFKAKDMGBPG = 19;
    static constexpr ::std::uintptr_t kRva_KGAFJKFJIMF = 0xF1D1490u;
    static constexpr ::std::uintptr_t kRva_FOMMNMFAGNG = 0xF1D1290u;
    static constexpr ::std::uintptr_t kRva_NJLJMFEHKAI = 0xF1D17E0u;
    static constexpr ::std::uintptr_t kRva_ANMCPKBGNFI = 0xF1D1280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SnowballPuzzleBoard_TypeDefinitionIndex = 83542u;
#pragma pack(push, 1)
class SnowballPuzzleBoard : public ::RPG::Client::Prop::BlockPuzzleBase {
public:
    ::System::String* PushSnowballTextID; // 0x68
    ::System::Int32 MaxSnowballSize; // 0x70
    ::System::Single SnowballMoveDuration; // 0x74
    ::MCAIEGEMCHA* PLNGIGDCFNC; // 0x78
    ::Il2CppArray<::RPG::Client::Prop::SnowballPuzzleBlockItem*>* NPGCHMPOLDP; // 0x80
    ::Il2CppArray<::RPG::Client::Prop::SnowballPuzzleBlockItem*>* CDDGLMLDCBI; // 0x88
    ::GMPEPADNIKE* CPJCBKAIGPM; // 0x90
    ::UnityEngine::Vector2Int IOOAHOBADCL; // 0x98
    ::RPG::Client::Prop::BlockPuzzleLogicFourDirection AMLIEEFCOFC; // 0xA0
    ::System::Int32 DOKCCOIBCKH; // 0xA4
    ::UnityEngine::Vector2Int FBNHEFELKCI; // 0xA8
    ::System::Single PEBDLEECBEE; // 0xB0
    ::UnityEngine::Vector3 OIMMGKNHKOA; // 0xB4
    ::UnityEngine::Vector3 FCAOOKFEOHC; // 0xC0
    ::System::Boolean JDPGFIBLFOP; // 0xCC
    ::std::uint8_t _tail_pad_0xCD[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1D19D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_SNOWBALLPUZZLEBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_SNOWBALLPUZZLEBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF1D0310u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_SNOWBALLPUZZLEBOARD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_SNOWBALLPUZZLEBOARD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_InitPuzzle = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*);
    struct Hook_InitPuzzle { static constexpr ::std::uintptr_t rva = 0xF1D03B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitPuzzle"; using Fn = Fn_InitPuzzle; };
    ::System::Void InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_SNOWBALLPUZZLEBOARD_INITPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_SNOWBALLPUZZLEBOARD_INITPUZZLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_ResetPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPuzzle { static constexpr ::std::uintptr_t rva = 0xF1D0A20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ResetPuzzle"; using Fn = Fn_ResetPuzzle; };
    ::System::Void ResetPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_SNOWBALLPUZZLEBOARD_RESETPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_SNOWBALLPUZZLEBOARD_RESETPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_IsPuzzleFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPuzzleFinish { static constexpr ::std::uintptr_t rva = 0xF1D0B30u; static constexpr int slot = 13; static constexpr ::std::string_view name = "IsPuzzleFinish"; using Fn = Fn_IsPuzzleFinish; };
    ::System::Boolean IsPuzzleFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_SNOWBALLPUZZLEBOARD_ISPUZZLEFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_SNOWBALLPUZZLEBOARD_ISPUZZLEFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPuzzleFinish() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_TickPuzzle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_TickPuzzle { static constexpr ::std::uintptr_t rva = 0xF1D0B80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "TickPuzzle"; using Fn = Fn_TickPuzzle; };
    ::System::Void TickPuzzle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_SNOWBALLPUZZLEBOARD_TICKPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_SNOWBALLPUZZLEBOARD_TICKPUZZLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TickPuzzle(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF1D0590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_SNOWBALLPUZZLEBOARD_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_SNOWBALLPUZZLEBOARD_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EFKAKDMGBPG = ::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_EFKAKDMGBPG { static constexpr ::std::uintptr_t rva = 0xF1D1420u; static constexpr int slot = 19; static constexpr ::std::string_view name = "EFKAKDMGBPG"; using Fn = Fn_EFKAKDMGBPG; };
    ::System::Boolean EFKAKDMGBPG(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_SNOWBALLPUZZLEBOARD_EFKAKDMGBPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_SNOWBALLPUZZLEBOARD_EFKAKDMGBPG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EFKAKDMGBPG(::UnityEngine::Vector2Int a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_KGAFJKFJIMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KGAFJKFJIMF { static constexpr ::std::uintptr_t rva = 0xF1D1490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGAFJKFJIMF"; using Fn = Fn_KGAFJKFJIMF; };
    ::System::Void KGAFJKFJIMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_SNOWBALLPUZZLEBOARD_KGAFJKFJIMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_SNOWBALLPUZZLEBOARD_KGAFJKFJIMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FOMMNMFAGNG = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FOMMNMFAGNG { static constexpr ::std::uintptr_t rva = 0xF1D1290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOMMNMFAGNG"; using Fn = Fn_FOMMNMFAGNG; };
    ::System::Void FOMMNMFAGNG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_SNOWBALLPUZZLEBOARD_FOMMNMFAGNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_SNOWBALLPUZZLEBOARD_FOMMNMFAGNG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NJLJMFEHKAI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NJLJMFEHKAI { static constexpr ::std::uintptr_t rva = 0xF1D17E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJLJMFEHKAI"; using Fn = Fn_NJLJMFEHKAI; };
    ::System::Void NJLJMFEHKAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_SNOWBALLPUZZLEBOARD_NJLJMFEHKAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_SNOWBALLPUZZLEBOARD_NJLJMFEHKAI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ANMCPKBGNFI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ANMCPKBGNFI { static constexpr ::std::uintptr_t rva = 0xF1D1280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANMCPKBGNFI"; using Fn = Fn_ANMCPKBGNFI; };
    ::System::Boolean ANMCPKBGNFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_SNOWBALLPUZZLEBOARD_ANMCPKBGNFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_SNOWBALLPUZZLEBOARD_ANMCPKBGNFI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SnowballPuzzleBoard) == 0xD0, "SnowballPuzzleBoard size mismatch");
static_assert(offsetof(SnowballPuzzleBoard, PushSnowballTextID) == 0x68, "SnowballPuzzleBoard.PushSnowballTextID offset mismatch");
static_assert(offsetof(SnowballPuzzleBoard, MaxSnowballSize) == 0x70, "SnowballPuzzleBoard.MaxSnowballSize offset mismatch");
static_assert(offsetof(SnowballPuzzleBoard, SnowballMoveDuration) == 0x74, "SnowballPuzzleBoard.SnowballMoveDuration offset mismatch");
static_assert(offsetof(SnowballPuzzleBoard, PLNGIGDCFNC) == 0x78, "SnowballPuzzleBoard.PLNGIGDCFNC offset mismatch");
static_assert(offsetof(SnowballPuzzleBoard, NPGCHMPOLDP) == 0x80, "SnowballPuzzleBoard.NPGCHMPOLDP offset mismatch");
static_assert(offsetof(SnowballPuzzleBoard, CDDGLMLDCBI) == 0x88, "SnowballPuzzleBoard.CDDGLMLDCBI offset mismatch");
static_assert(offsetof(SnowballPuzzleBoard, CPJCBKAIGPM) == 0x90, "SnowballPuzzleBoard.CPJCBKAIGPM offset mismatch");
static_assert(offsetof(SnowballPuzzleBoard, IOOAHOBADCL) == 0x98, "SnowballPuzzleBoard.IOOAHOBADCL offset mismatch");
static_assert(offsetof(SnowballPuzzleBoard, AMLIEEFCOFC) == 0xA0, "SnowballPuzzleBoard.AMLIEEFCOFC offset mismatch");
static_assert(offsetof(SnowballPuzzleBoard, DOKCCOIBCKH) == 0xA4, "SnowballPuzzleBoard.DOKCCOIBCKH offset mismatch");
static_assert(offsetof(SnowballPuzzleBoard, FBNHEFELKCI) == 0xA8, "SnowballPuzzleBoard.FBNHEFELKCI offset mismatch");
static_assert(offsetof(SnowballPuzzleBoard, PEBDLEECBEE) == 0xB0, "SnowballPuzzleBoard.PEBDLEECBEE offset mismatch");
static_assert(offsetof(SnowballPuzzleBoard, OIMMGKNHKOA) == 0xB4, "SnowballPuzzleBoard.OIMMGKNHKOA offset mismatch");
static_assert(offsetof(SnowballPuzzleBoard, FCAOOKFEOHC) == 0xC0, "SnowballPuzzleBoard.FCAOOKFEOHC offset mismatch");
static_assert(offsetof(SnowballPuzzleBoard, JDPGFIBLFOP) == 0xCC, "SnowballPuzzleBoard.JDPGFIBLFOP offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
