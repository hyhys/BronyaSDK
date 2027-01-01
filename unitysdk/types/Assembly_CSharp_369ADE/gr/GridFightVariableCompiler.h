#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightRichTextNodeCompiler.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_CTOR_OFFSET UNITYSDK_OFFSET(0xE6AA740)
#define RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_GET_TAG_OFFSET UNITYSDK_OFFSET(0xE6AA680)
#define RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_SETTHRESHOLDS_OFFSET UNITYSDK_OFFSET(0xE6AA6F0)
#define RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_GET_EMPTYINSTANCE_OFFSET UNITYSDK_OFFSET(0xE6A15C0)
#define RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_GET_DEFAULT_OFFSET UNITYSDK_OFFSET(0xE6AA760)
#define RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_CREATEFROMVALUEMAP_OFFSET UNITYSDK_OFFSET(0xE6AA480)
#define RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_CREATEFORBATTLE_OFFSET UNITYSDK_OFFSET(0xE6AA3E0)
#define RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_CREATEFORTRAIT_OFFSET UNITYSDK_OFFSET(0xE6AA9A0)
#define RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_COMPILE_OFFSET UNITYSDK_OFFSET(0xE6AAA90)
#define RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_PARSENONCHILDREN_OFFSET UNITYSDK_OFFSET(0xE6AAD70)
#define RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_PARSECHILDREN_OFFSET UNITYSDK_OFFSET(0xE6AB2F0)
#define RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_GETCHILDNODEQUALITY_OFFSET UNITYSDK_OFFSET(0xE6ABE80)
#define RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_GETCHILDNODEVALUE_OFFSET UNITYSDK_OFFSET(0xE6AC110)
#define RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_GETCHILDNODETHRESHOLD_OFFSET UNITYSDK_OFFSET(0xE6AC2B0)
#define RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_GETCHILDNODELEVEL_OFFSET UNITYSDK_OFFSET(0xE6AC370)
#define RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_GETCHILDNODEMILITARYRANK_OFFSET UNITYSDK_OFFSET(0xE6AC3E0)
#define RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_GETTHRESHOLDS_OFFSET UNITYSDK_OFFSET(0xE6ACB00)
#define RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_GETLEVELINDEX_OFFSET UNITYSDK_OFFSET(0xE6AC670)
#define RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_GETNEXTLEVELVALUE_OFFSET UNITYSDK_OFFSET(0xE6ABA90)

namespace RPG::Client {
namespace offsets {
struct GridFightVariableCompiler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68263u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Thresholds = 0x10u;
    static constexpr ::std::size_t kField_m_DefaultThresholds = 0x18u;
    static constexpr ::std::size_t kField_m_VariableProvider = 0x20u;
    static constexpr ::std::uint32_t kStatic_m_EmptyInstance = 0x26650u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6AA740u;
    static constexpr ::std::uintptr_t kRva_get_Tag = 0xE6AA680u;
    static constexpr int kSlot_get_Tag = 4;
    static constexpr ::std::uintptr_t kRva_SetThresholds = 0xE6AA6F0u;
    static constexpr ::std::uintptr_t kRva_get_EmptyInstance = 0xE6A15C0u;
    static constexpr ::std::uintptr_t kRva_get_Default = 0xE6AA760u;
    static constexpr ::std::uintptr_t kRva_CreateFromValueMap = 0xE6AA480u;
    static constexpr ::std::uintptr_t kRva_CreateForBattle = 0xE6AA3E0u;
    static constexpr ::std::uintptr_t kRva_CreateForTrait = 0xE6AA9A0u;
    static constexpr ::std::uintptr_t kRva_Compile = 0xE6AAA90u;
    static constexpr int kSlot_Compile = 5;
    static constexpr ::std::uintptr_t kRva_m_ParseNonChildren = 0xE6AAD70u;
    static constexpr ::std::uintptr_t kRva_m_ParseChildren = 0xE6AB2F0u;
    static constexpr ::std::uintptr_t kRva_GetChildNodeQuality = 0xE6ABE80u;
    static constexpr ::std::uintptr_t kRva_GetChildNodeValue = 0xE6AC110u;
    static constexpr ::std::uintptr_t kRva_GetChildNodeThreshold = 0xE6AC2B0u;
    static constexpr ::std::uintptr_t kRva_m_GetChildNodeLevel = 0xE6AC370u;
    static constexpr ::std::uintptr_t kRva_m_GetChildNodeMilitaryRank = 0xE6AC3E0u;
    static constexpr ::std::uintptr_t kRva_m_GetThresholds = 0xE6ACB00u;
    static constexpr ::std::uintptr_t kRva_m_GetLevelIndex = 0xE6AC670u;
    static constexpr ::std::uintptr_t kRva_m_GetNextLevelValue = 0xE6ABA90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightVariableCompiler_TypeDefinitionIndex = 68263u;
#pragma pack(push, 1)
class GridFightVariableCompiler : public ::RPG::Client::GridFightRichTextNodeCompiler {
public:
    using VariableFormat = ::RPG::Client::GridFightVariableCompiler__VariableFormat;
    ::Il2CppObject* m_Thresholds; // 0x10
    ::DEPFPCICIIF* m_DefaultThresholds; // 0x18
    ::LEOOACHIEOJ* m_VariableProvider; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::GridFightVariableCompiler** StaticGet_m_EmptyInstance() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightVariableCompiler**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightVariableCompiler_TypeDefinitionIndex, 0x26650u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6AA740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Tag = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tag { static constexpr ::std::uintptr_t rva = 0xE6AA680u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Tag"; using Fn = Fn_get_Tag; };
    ::System::String* get_Tag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_GET_TAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_GET_TAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Tag() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetThresholds = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetThresholds { static constexpr ::std::uintptr_t rva = 0xE6AA6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetThresholds"; using Fn = Fn_SetThresholds; };
    ::System::Void SetThresholds(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_SETTHRESHOLDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_SETTHRESHOLDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EmptyInstance = ::RPG::Client::GridFightVariableCompiler* (*)(const ::MethodInfo*);
    struct Hook_get_EmptyInstance { static constexpr ::std::uintptr_t rva = 0xE6A15C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EmptyInstance"; using Fn = Fn_get_EmptyInstance; };
    static ::RPG::Client::GridFightVariableCompiler* get_EmptyInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_GET_EMPTYINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightVariableCompiler* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_GET_EMPTYINSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Default = ::RPG::Client::GridFightVariableCompiler* (*)(const ::MethodInfo*);
    struct Hook_get_Default { static constexpr ::std::uintptr_t rva = 0xE6AA760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Default"; using Fn = Fn_get_Default; };
    static ::RPG::Client::GridFightVariableCompiler* get_Default(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_GET_DEFAULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightVariableCompiler* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_GET_DEFAULT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateFromValueMap = ::RPG::Client::GridFightVariableCompiler* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateFromValueMap { static constexpr ::std::uintptr_t rva = 0xE6AA480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromValueMap"; using Fn = Fn_CreateFromValueMap; };
    static ::RPG::Client::GridFightVariableCompiler* CreateFromValueMap(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_CREATEFROMVALUEMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightVariableCompiler* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_CREATEFROMVALUEMAP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateForBattle = ::RPG::Client::GridFightVariableCompiler* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateForBattle { static constexpr ::std::uintptr_t rva = 0xE6AA3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateForBattle"; using Fn = Fn_CreateForBattle; };
    static ::RPG::Client::GridFightVariableCompiler* CreateForBattle(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_CREATEFORBATTLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightVariableCompiler* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_CREATEFORBATTLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateForTrait = ::RPG::Client::GridFightVariableCompiler* (*)(::RPG::Client::GridFightVariableCompiler*, ::Il2CppObject*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook_CreateForTrait { static constexpr ::std::uintptr_t rva = 0xE6AA9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateForTrait"; using Fn = Fn_CreateForTrait; };
    static ::RPG::Client::GridFightVariableCompiler* CreateForTrait(::RPG::Client::GridFightVariableCompiler* a1, ::Il2CppObject* a2, ::RPG::Client::GridFightTrait* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_CREATEFORTRAIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightVariableCompiler* (*)(::RPG::Client::GridFightVariableCompiler*, ::Il2CppObject*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_CREATEFORTRAIT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Compile = ::System::String* (*)(void*, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, const ::MethodInfo*);
    struct Hook_Compile { static constexpr ::std::uintptr_t rva = 0xE6AAA90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Compile"; using Fn = Fn_Compile; };
    ::System::String* Compile(::FMKEJLGKEMH* a1, ::DNGMCNPJHBJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_COMPILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_COMPILE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_Compile(::FMKEJLGKEMH* a1, ::DNGMCNPJHBJ* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_m_ParseNonChildren = ::System::String* (*)(void*, ::System::String*, ::System::Single, ::System::Single, ::FMKEJLGKEMH*, const ::MethodInfo*);
    struct Hook_m_ParseNonChildren { static constexpr ::std::uintptr_t rva = 0xE6AAD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ParseNonChildren"; using Fn = Fn_m_ParseNonChildren; };
    ::System::String* m_ParseNonChildren(::System::String* a1, ::System::Single a2, ::System::Single a3, ::FMKEJLGKEMH* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_PARSENONCHILDREN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::Single, ::System::Single, ::FMKEJLGKEMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_PARSENONCHILDREN_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_ParseChildren = ::System::String* (*)(void*, ::System::String*, ::System::Single, ::System::Single, ::FMKEJLGKEMH*, const ::MethodInfo*);
    struct Hook_m_ParseChildren { static constexpr ::std::uintptr_t rva = 0xE6AB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ParseChildren"; using Fn = Fn_m_ParseChildren; };
    ::System::String* m_ParseChildren(::System::String* a1, ::System::Single a2, ::System::Single a3, ::FMKEJLGKEMH* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_PARSECHILDREN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::Single, ::System::Single, ::FMKEJLGKEMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_PARSECHILDREN_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetChildNodeQuality = ::System::String* (*)(void*, ::RPG::GameCore::FixPoint, ::System::String*, const ::MethodInfo*);
    struct Hook_GetChildNodeQuality { static constexpr ::std::uintptr_t rva = 0xE6ABE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChildNodeQuality"; using Fn = Fn_GetChildNodeQuality; };
    ::System::String* GetChildNodeQuality(::RPG::GameCore::FixPoint a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_GETCHILDNODEQUALITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::FixPoint, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_GETCHILDNODEQUALITY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetChildNodeValue = ::System::String* (*)(::RPG::GameCore::FixPoint, ::FMKEJLGKEMH*, const ::MethodInfo*);
    struct Hook_GetChildNodeValue { static constexpr ::std::uintptr_t rva = 0xE6AC110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChildNodeValue"; using Fn = Fn_GetChildNodeValue; };
    static ::System::String* GetChildNodeValue(::RPG::GameCore::FixPoint a1, ::FMKEJLGKEMH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_GETCHILDNODEVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::FixPoint, ::FMKEJLGKEMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_GETCHILDNODEVALUE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetChildNodeThreshold = ::System::String* (*)(void*, ::RPG::GameCore::FixPoint, ::System::String*, const ::MethodInfo*);
    struct Hook_GetChildNodeThreshold { static constexpr ::std::uintptr_t rva = 0xE6AC2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChildNodeThreshold"; using Fn = Fn_GetChildNodeThreshold; };
    ::System::String* GetChildNodeThreshold(::RPG::GameCore::FixPoint a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_GETCHILDNODETHRESHOLD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::FixPoint, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_GETCHILDNODETHRESHOLD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetChildNodeLevel = ::System::String* (*)(void*, ::RPG::GameCore::FixPoint, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetChildNodeLevel { static constexpr ::std::uintptr_t rva = 0xE6AC370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetChildNodeLevel"; using Fn = Fn_m_GetChildNodeLevel; };
    ::System::String* m_GetChildNodeLevel(::RPG::GameCore::FixPoint a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_GETCHILDNODELEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::FixPoint, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_GETCHILDNODELEVEL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetChildNodeMilitaryRank = ::System::String* (*)(void*, ::RPG::GameCore::FixPoint, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetChildNodeMilitaryRank { static constexpr ::std::uintptr_t rva = 0xE6AC3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetChildNodeMilitaryRank"; using Fn = Fn_m_GetChildNodeMilitaryRank; };
    ::System::String* m_GetChildNodeMilitaryRank(::RPG::GameCore::FixPoint a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_GETCHILDNODEMILITARYRANK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::FixPoint, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_GETCHILDNODEMILITARYRANK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetThresholds = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetThresholds { static constexpr ::std::uintptr_t rva = 0xE6ACB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetThresholds"; using Fn = Fn_m_GetThresholds; };
    ::Il2CppObject* m_GetThresholds(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_GETTHRESHOLDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_GETTHRESHOLDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetLevelIndex = ::System::Int32 (*)(void*, ::RPG::GameCore::FixPoint, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetLevelIndex { static constexpr ::std::uintptr_t rva = 0xE6AC670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLevelIndex"; using Fn = Fn_m_GetLevelIndex; };
    ::System::Int32 m_GetLevelIndex(::RPG::GameCore::FixPoint a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_GETLEVELINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::FixPoint, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_GETLEVELINDEX_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetNextLevelValue = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetNextLevelValue { static constexpr ::std::uintptr_t rva = 0xE6ABA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetNextLevelValue"; using Fn = Fn_m_GetNextLevelValue; };
    ::RPG::GameCore::FixPoint m_GetNextLevelValue(::RPG::GameCore::FixPoint a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_GETNEXTLEVELVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTVARIABLECOMPILER_GETNEXTLEVELVALUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightVariableCompiler) == 0x28, "GridFightVariableCompiler size mismatch");
static_assert(offsetof(GridFightVariableCompiler, m_Thresholds) == 0x10, "GridFightVariableCompiler.m_Thresholds offset mismatch");
static_assert(offsetof(GridFightVariableCompiler, m_DefaultThresholds) == 0x18, "GridFightVariableCompiler.m_DefaultThresholds offset mismatch");
static_assert(offsetof(GridFightVariableCompiler, m_VariableProvider) == 0x20, "GridFightVariableCompiler.m_VariableProvider offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
