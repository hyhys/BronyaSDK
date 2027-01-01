#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/CommandRobotPuzzleBlockType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/da/DAFINEMBGOK.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBLOCK_CTOR_OFFSET UNITYSDK_OFFSET(0xF0DB290)
#define RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBLOCK_CCTOR_OFFSET UNITYSDK_OFFSET(0xF0DB2A0)
#define RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBLOCK_ONBLOCKENTER_OFFSET UNITYSDK_OFFSET(0xF0DA780)
#define RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBLOCK_ONBLOCKEXIT_OFFSET UNITYSDK_OFFSET(0xF0DAD80)
#define RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBLOCK_ONBLOCKRESET_OFFSET UNITYSDK_OFFSET(0xF0DAE80)
#define RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBLOCK_ONBLOCKINIT_OFFSET UNITYSDK_OFFSET(0xF0DB0C0)
#define RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBLOCK_BIOBBNGDGDF_OFFSET UNITYSDK_OFFSET(0xF0DAFC0)
#define RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBLOCK_EEPEIGJBCJH_OFFSET UNITYSDK_OFFSET(0xF0DAB90)
#define RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBLOCK_JEJPODLAHDC_OFFSET UNITYSDK_OFFSET(0xF0DAC80)
#define RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBLOCK_FMPJPKANFNJ_OFFSET UNITYSDK_OFFSET(0xF0DB200)

namespace RPG::Client::Prop {
namespace offsets {
struct CommandRobotPuzzleBlock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83150u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Position = 0x18u;
    static constexpr ::std::size_t kField_BlockType = 0x20u;
    static constexpr ::std::size_t kField_KELPNPDJHEF = 0x28u;
    static constexpr ::std::size_t kField_HCAGKLHBNOL = 0x30u;
    static constexpr ::std::uint32_t kStatic_NOGGBMBJEJB = 0x11210u;
    static constexpr ::std::uint32_t kStatic_DCJAHAPDJOH = 0x11214u;
    static constexpr ::std::uint32_t kStatic_BMBMCGOHFNC = 0x11218u;
    static constexpr ::std::uint32_t kStatic_NIJILEALPKE = 0x1121Cu;
    static constexpr ::std::uint32_t kStatic_GALMJPMAIAD = 0x11220u;
    static constexpr ::std::uint32_t kStatic_KOIADNBGOEE = 0x11224u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0DB290u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF0DB2A0u;
    static constexpr ::std::uintptr_t kRva_OnBlockEnter = 0xF0DA780u;
    static constexpr ::std::uintptr_t kRva_OnBlockExit = 0xF0DAD80u;
    static constexpr ::std::uintptr_t kRva_OnBlockReset = 0xF0DAE80u;
    static constexpr ::std::uintptr_t kRva_OnBlockInit = 0xF0DB0C0u;
    static constexpr ::std::uintptr_t kRva_BIOBBNGDGDF = 0xF0DAFC0u;
    static constexpr ::std::uintptr_t kRva_EEPEIGJBCJH = 0xF0DAB90u;
    static constexpr ::std::uintptr_t kRva_JEJPODLAHDC = 0xF0DAC80u;
    static constexpr ::std::uintptr_t kRva_FMPJPKANFNJ = 0xF0DB200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CommandRobotPuzzleBlock_TypeDefinitionIndex = 83150u;
#pragma pack(push, 1)
class CommandRobotPuzzleBlock : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Vector2Int Position; // 0x18
    ::RPG::Client::Prop::CommandRobotPuzzleBlockType BlockType; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::UnityEngine::Animator* KELPNPDJHEF; // 0x28
    ::UnityEngine::Animator* HCAGKLHBNOL; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_NOGGBMBJEJB() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CommandRobotPuzzleBlock_TypeDefinitionIndex, 0x11210u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DCJAHAPDJOH() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CommandRobotPuzzleBlock_TypeDefinitionIndex, 0x11214u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BMBMCGOHFNC() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CommandRobotPuzzleBlock_TypeDefinitionIndex, 0x11218u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_NIJILEALPKE() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CommandRobotPuzzleBlock_TypeDefinitionIndex, 0x1121Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_GALMJPMAIAD() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CommandRobotPuzzleBlock_TypeDefinitionIndex, 0x11220u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_KOIADNBGOEE() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CommandRobotPuzzleBlock_TypeDefinitionIndex, 0x11224u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0DB290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBLOCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBLOCK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF0DB2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBLOCK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBLOCK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnBlockEnter = ::System::Void (*)(void*, ::DAFINEMBGOK, const ::MethodInfo*);
    struct Hook_OnBlockEnter { static constexpr ::std::uintptr_t rva = 0xF0DA780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBlockEnter"; using Fn = Fn_OnBlockEnter; };
    ::System::Void OnBlockEnter(::DAFINEMBGOK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBLOCK_ONBLOCKENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DAFINEMBGOK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBLOCK_ONBLOCKENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBlockExit = ::System::Void (*)(void*, ::DAFINEMBGOK, const ::MethodInfo*);
    struct Hook_OnBlockExit { static constexpr ::std::uintptr_t rva = 0xF0DAD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBlockExit"; using Fn = Fn_OnBlockExit; };
    ::System::Void OnBlockExit(::DAFINEMBGOK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBLOCK_ONBLOCKEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DAFINEMBGOK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBLOCK_ONBLOCKEXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBlockReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBlockReset { static constexpr ::std::uintptr_t rva = 0xF0DAE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBlockReset"; using Fn = Fn_OnBlockReset; };
    ::System::Void OnBlockReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBLOCK_ONBLOCKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBLOCK_ONBLOCKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBlockInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBlockInit { static constexpr ::std::uintptr_t rva = 0xF0DB0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBlockInit"; using Fn = Fn_OnBlockInit; };
    ::System::Void OnBlockInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBLOCK_ONBLOCKINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBLOCK_ONBLOCKINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BIOBBNGDGDF = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BIOBBNGDGDF { static constexpr ::std::uintptr_t rva = 0xF0DAFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIOBBNGDGDF"; using Fn = Fn_BIOBBNGDGDF; };
    ::System::Void BIOBBNGDGDF(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBLOCK_BIOBBNGDGDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBLOCK_BIOBBNGDGDF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EEPEIGJBCJH = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EEPEIGJBCJH { static constexpr ::std::uintptr_t rva = 0xF0DAB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEPEIGJBCJH"; using Fn = Fn_EEPEIGJBCJH; };
    ::System::Void EEPEIGJBCJH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBLOCK_EEPEIGJBCJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBLOCK_EEPEIGJBCJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JEJPODLAHDC = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JEJPODLAHDC { static constexpr ::std::uintptr_t rva = 0xF0DAC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEJPODLAHDC"; using Fn = Fn_JEJPODLAHDC; };
    ::System::Void JEJPODLAHDC(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBLOCK_JEJPODLAHDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBLOCK_JEJPODLAHDC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FMPJPKANFNJ = ::UnityEngine::Animator* (*)(void*, const ::MethodInfo*);
    struct Hook_FMPJPKANFNJ { static constexpr ::std::uintptr_t rva = 0xF0DB200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMPJPKANFNJ"; using Fn = Fn_FMPJPKANFNJ; };
    ::UnityEngine::Animator* FMPJPKANFNJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBLOCK_FMPJPKANFNJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COMMANDROBOTPUZZLEBLOCK_FMPJPKANFNJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CommandRobotPuzzleBlock) == 0x38, "CommandRobotPuzzleBlock size mismatch");
static_assert(offsetof(CommandRobotPuzzleBlock, Position) == 0x18, "CommandRobotPuzzleBlock.Position offset mismatch");
static_assert(offsetof(CommandRobotPuzzleBlock, BlockType) == 0x20, "CommandRobotPuzzleBlock.BlockType offset mismatch");
static_assert(offsetof(CommandRobotPuzzleBlock, KELPNPDJHEF) == 0x28, "CommandRobotPuzzleBlock.KELPNPDJHEF offset mismatch");
static_assert(offsetof(CommandRobotPuzzleBlock, HCAGKLHBNOL) == 0x30, "CommandRobotPuzzleBlock.HCAGKLHBNOL offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
