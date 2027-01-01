#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xE6885E0)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTBASE_GET_TEXTID_OFFSET UNITYSDK_OFFSET(0xE688BA0)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTBASE_GET_TEXTPARAMLIST_OFFSET UNITYSDK_OFFSET(0xE688C00)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTBASE_GET_STATEPARSER_OFFSET UNITYSDK_OFFSET(0xE688CF0)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTBASE_SET_STATEPARSER_OFFSET UNITYSDK_OFFSET(0xE688D00)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTBASE_GET_ORDER_OFFSET UNITYSDK_OFFSET(0xE688D10)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTBASE_GETVARIABLECOMPILER_OFFSET UNITYSDK_OFFSET(0xE688D60)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTBASE_GETVALUECOMPILER_OFFSET UNITYSDK_OFFSET(0xE688DD0)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTBASE_GETALLLAYERPARAMLIST_OFFSET UNITYSDK_OFFSET(0xE6890F0)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTBASE_GETLAYERPARAMCOMPILER_OFFSET UNITYSDK_OFFSET(0xE689280)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTBASE_GETCOMPILERS_OFFSET UNITYSDK_OFFSET(0xE689B50)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTBASE_GETCURRENTTRAITCONFIG_OFFSET UNITYSDK_OFFSET(0xE6891B0)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTBASE_GETCURRENTLAYERINDEX_OFFSET UNITYSDK_OFFSET(0xE689390)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTBASE_GETTEXTPARAMLIST_OFFSET UNITYSDK_OFFSET(0xE688C50)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTBASE_GETMAZEBUFFPARAMLIST_OFFSET UNITYSDK_OFFSET(0xE689D30)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTBASE_GETMAZEBUFFPLUSPARAMLIST_OFFSET UNITYSDK_OFFSET(0xE689E80)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitRemarkLineEffectBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68563u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Config = 0x10u;
    static constexpr ::std::size_t kField_m_Trait = 0x18u;
    static constexpr ::std::size_t kField_m_StateParser_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6885E0u;
    static constexpr ::std::uintptr_t kRva_get_TextID = 0xE688BA0u;
    static constexpr ::std::uintptr_t kRva_get_TextParamList = 0xE688C00u;
    static constexpr ::std::uintptr_t kRva_get_StateParser = 0xE688CF0u;
    static constexpr ::std::uintptr_t kRva_set_StateParser = 0xE688D00u;
    static constexpr ::std::uintptr_t kRva_get_Order = 0xE688D10u;
    static constexpr ::std::uintptr_t kRva_GetVariableCompiler = 0xE688D60u;
    static constexpr ::std::uintptr_t kRva_m_GetValueCompiler = 0xE688DD0u;
    static constexpr ::std::uintptr_t kRva_GetAllLayerParamList = 0xE6890F0u;
    static constexpr ::std::uintptr_t kRva_GetLayerParamCompiler = 0xE689280u;
    static constexpr ::std::uintptr_t kRva_GetCompilers = 0xE689B50u;
    static constexpr ::std::uintptr_t kRva_m_GetCurrentTraitConfig = 0xE6891B0u;
    static constexpr ::std::uintptr_t kRva_m_GetCurrentLayerIndex = 0xE689390u;
    static constexpr ::std::uintptr_t kRva_m_GetTextParamList = 0xE688C50u;
    static constexpr ::std::uintptr_t kRva_m_GetMazeBuffParamList = 0xE689D30u;
    static constexpr ::std::uintptr_t kRva_m_GetMazeBuffPlusParamList = 0xE689E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitRemarkLineEffectBase_TypeDefinitionIndex = 68563u;
#pragma pack(push, 1)
class GridFightTraitRemarkLineEffectBase : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightTraitRemarkLineEffectBase__u_u_c;
    ::RPG::Client::GridFightTraitRemarkLineConfig* Config; // 0x10
    ::RPG::Client::GridFightTrait* m_Trait; // 0x18
    ::RPG::Client::IGridFightTraitRemarkLineStateParser* m_StateParser_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightTrait*, ::RPG::GameCore::GridFightTraitRemarkRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6885E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightTrait* a1, ::RPG::GameCore::GridFightTraitRemarkRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTrait*, ::RPG::GameCore::GridFightTraitRemarkRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTBASE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_TextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextID { static constexpr ::std::uintptr_t rva = 0xE688BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextID"; using Fn = Fn_get_TextID; };
    ::RPG::Client::TextID get_TextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTBASE_GET_TEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTBASE_GET_TEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextParamList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextParamList { static constexpr ::std::uintptr_t rva = 0xE688C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextParamList"; using Fn = Fn_get_TextParamList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_TextParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTBASE_GET_TEXTPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTBASE_GET_TEXTPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StateParser = ::RPG::Client::IGridFightTraitRemarkLineStateParser* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateParser { static constexpr ::std::uintptr_t rva = 0xE688CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateParser"; using Fn = Fn_get_StateParser; };
    ::RPG::Client::IGridFightTraitRemarkLineStateParser* get_StateParser(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTBASE_GET_STATEPARSER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IGridFightTraitRemarkLineStateParser* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTBASE_GET_STATEPARSER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StateParser = ::System::Void (*)(void*, ::RPG::Client::IGridFightTraitRemarkLineStateParser*, const ::MethodInfo*);
    struct Hook_set_StateParser { static constexpr ::std::uintptr_t rva = 0xE688D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StateParser"; using Fn = Fn_set_StateParser; };
    ::System::Void set_StateParser(::RPG::Client::IGridFightTraitRemarkLineStateParser* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTBASE_SET_STATEPARSER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IGridFightTraitRemarkLineStateParser*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTBASE_SET_STATEPARSER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Order = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Order { static constexpr ::std::uintptr_t rva = 0xE688D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Order"; using Fn = Fn_get_Order; };
    ::System::UInt32 get_Order(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTBASE_GET_ORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTBASE_GET_ORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetVariableCompiler = ::RPG::Client::GridFightRichTextNodeCompiler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetVariableCompiler { static constexpr ::std::uintptr_t rva = 0xE688D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVariableCompiler"; using Fn = Fn_GetVariableCompiler; };
    ::RPG::Client::GridFightRichTextNodeCompiler* GetVariableCompiler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTBASE_GETVARIABLECOMPILER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRichTextNodeCompiler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTBASE_GETVARIABLECOMPILER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetValueCompiler = ::RPG::Client::GridFightVariableCompiler* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetValueCompiler { static constexpr ::std::uintptr_t rva = 0xE688DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetValueCompiler"; using Fn = Fn_m_GetValueCompiler; };
    ::RPG::Client::GridFightVariableCompiler* m_GetValueCompiler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTBASE_GETVALUECOMPILER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightVariableCompiler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTBASE_GETVALUECOMPILER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllLayerParamList = ::Il2CppList<::Il2CppArray<::RPG::GameCore::FixPoint>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllLayerParamList { static constexpr ::std::uintptr_t rva = 0xE6890F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllLayerParamList"; using Fn = Fn_GetAllLayerParamList; };
    ::Il2CppList<::Il2CppArray<::RPG::GameCore::FixPoint>*>* GetAllLayerParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTBASE_GETALLLAYERPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppArray<::RPG::GameCore::FixPoint>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTBASE_GETALLLAYERPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLayerParamCompiler = ::RPG::Client::GridFightRichTextNodeCompiler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLayerParamCompiler { static constexpr ::std::uintptr_t rva = 0xE689280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLayerParamCompiler"; using Fn = Fn_GetLayerParamCompiler; };
    ::RPG::Client::GridFightRichTextNodeCompiler* GetLayerParamCompiler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTBASE_GETLAYERPARAMCOMPILER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRichTextNodeCompiler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTBASE_GETLAYERPARAMCOMPILER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCompilers = ::Il2CppList<::RPG::Client::GridFightRichTextNodeCompiler*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCompilers { static constexpr ::std::uintptr_t rva = 0xE689B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCompilers"; using Fn = Fn_GetCompilers; };
    ::Il2CppList<::RPG::Client::GridFightRichTextNodeCompiler*>* GetCompilers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTBASE_GETCOMPILERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightRichTextNodeCompiler*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTBASE_GETCOMPILERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCurrentTraitConfig = ::RPG::Client::GridFightTraitConfigBase* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCurrentTraitConfig { static constexpr ::std::uintptr_t rva = 0xE6891B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurrentTraitConfig"; using Fn = Fn_m_GetCurrentTraitConfig; };
    ::RPG::Client::GridFightTraitConfigBase* m_GetCurrentTraitConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTBASE_GETCURRENTTRAITCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitConfigBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTBASE_GETCURRENTTRAITCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCurrentLayerIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCurrentLayerIndex { static constexpr ::std::uintptr_t rva = 0xE689390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurrentLayerIndex"; using Fn = Fn_m_GetCurrentLayerIndex; };
    ::System::Int32 m_GetCurrentLayerIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTBASE_GETCURRENTLAYERINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTBASE_GETCURRENTLAYERINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetTextParamList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetTextParamList { static constexpr ::std::uintptr_t rva = 0xE688C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTextParamList"; using Fn = Fn_m_GetTextParamList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_GetTextParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTBASE_GETTEXTPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTBASE_GETTEXTPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMazeBuffParamList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetMazeBuffParamList { static constexpr ::std::uintptr_t rva = 0xE689D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMazeBuffParamList"; using Fn = Fn_m_GetMazeBuffParamList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_GetMazeBuffParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTBASE_GETMAZEBUFFPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTBASE_GETMAZEBUFFPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMazeBuffPlusParamList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetMazeBuffPlusParamList { static constexpr ::std::uintptr_t rva = 0xE689E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMazeBuffPlusParamList"; using Fn = Fn_m_GetMazeBuffPlusParamList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_GetMazeBuffPlusParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTBASE_GETMAZEBUFFPLUSPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTBASE_GETMAZEBUFFPLUSPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitRemarkLineEffectBase) == 0x28, "GridFightTraitRemarkLineEffectBase size mismatch");
static_assert(offsetof(GridFightTraitRemarkLineEffectBase, Config) == 0x10, "GridFightTraitRemarkLineEffectBase.Config offset mismatch");
static_assert(offsetof(GridFightTraitRemarkLineEffectBase, m_Trait) == 0x18, "GridFightTraitRemarkLineEffectBase.m_Trait offset mismatch");
static_assert(offsetof(GridFightTraitRemarkLineEffectBase, m_StateParser_k_u_BackingField) == 0x20, "GridFightTraitRemarkLineEffectBase.m_StateParser_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
