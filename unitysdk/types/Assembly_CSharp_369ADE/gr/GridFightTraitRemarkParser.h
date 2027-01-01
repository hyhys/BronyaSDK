#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTTRAITREMARKPARSER_CTOR_OFFSET UNITYSDK_OFFSET(0xE68CF90)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKPARSER_CREATE_OFFSET UNITYSDK_OFFSET(0xE68CF10)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKPARSER_GETFRONTSHOWINGLINEPARSERS_OFFSET UNITYSDK_OFFSET(0xE68CFA0)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKPARSER_GETBACKSHOWINGLINEPARSERS_OFFSET UNITYSDK_OFFSET(0xE68D380)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKPARSER_GETSHOWINGLINEPARSERS_OFFSET UNITYSDK_OFFSET(0xE68CFF0)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKPARSER_HASSHOWINGEFFECT_OFFSET UNITYSDK_OFFSET(0xE68D480)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKPARSER_GET_ISSHOWFRONT_OFFSET UNITYSDK_OFFSET(0xE68D690)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKPARSER_GET_ISSHOWBACK_OFFSET UNITYSDK_OFFSET(0xE68D6E0)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKPARSER_GET_HASREMARK_OFFSET UNITYSDK_OFFSET(0xE68D730)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKPARSER_GET_CURRENTTRAITCONFIG_OFFSET UNITYSDK_OFFSET(0xE68D3D0)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKPARSER_GET_FRONTREMARK_OFFSET UNITYSDK_OFFSET(0xE68D840)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKPARSER_GET_BACKREMARK_OFFSET UNITYSDK_OFFSET(0xE68D8A0)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitRemarkParser_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68577u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Trait = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE68CF90u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE68CF10u;
    static constexpr ::std::uintptr_t kRva_GetFrontShowingLineParsers = 0xE68CFA0u;
    static constexpr ::std::uintptr_t kRva_GetBackShowingLineParsers = 0xE68D380u;
    static constexpr ::std::uintptr_t kRva_m_GetShowingLineParsers = 0xE68CFF0u;
    static constexpr ::std::uintptr_t kRva_m_HasShowingEffect = 0xE68D480u;
    static constexpr ::std::uintptr_t kRva_get_IsShowFront = 0xE68D690u;
    static constexpr ::std::uintptr_t kRva_get_IsShowBack = 0xE68D6E0u;
    static constexpr ::std::uintptr_t kRva_get_HasRemark = 0xE68D730u;
    static constexpr ::std::uintptr_t kRva_get_u_CurrentTraitConfig = 0xE68D3D0u;
    static constexpr ::std::uintptr_t kRva_get_u_FrontRemark = 0xE68D840u;
    static constexpr ::std::uintptr_t kRva_get_u_BackRemark = 0xE68D8A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitRemarkParser_TypeDefinitionIndex = 68577u;
#pragma pack(push, 1)
class GridFightTraitRemarkParser : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightTraitRemarkParser__u_u_c;
    ::RPG::Client::GridFightTrait* m_Trait; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE68CF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKPARSER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKPARSER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::GridFightTraitRemarkParser* (*)(::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE68CF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::GridFightTraitRemarkParser* Create(::RPG::Client::GridFightTrait* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKPARSER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitRemarkParser* (*)(::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKPARSER_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFrontShowingLineParsers = ::Il2CppList<::RPG::Client::GridFightTraitRemarkLineEffectBase*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFrontShowingLineParsers { static constexpr ::std::uintptr_t rva = 0xE68CFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFrontShowingLineParsers"; using Fn = Fn_GetFrontShowingLineParsers; };
    ::Il2CppList<::RPG::Client::GridFightTraitRemarkLineEffectBase*>* GetFrontShowingLineParsers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKPARSER_GETFRONTSHOWINGLINEPARSERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightTraitRemarkLineEffectBase*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKPARSER_GETFRONTSHOWINGLINEPARSERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBackShowingLineParsers = ::Il2CppList<::RPG::Client::GridFightTraitRemarkLineEffectBase*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBackShowingLineParsers { static constexpr ::std::uintptr_t rva = 0xE68D380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBackShowingLineParsers"; using Fn = Fn_GetBackShowingLineParsers; };
    ::Il2CppList<::RPG::Client::GridFightTraitRemarkLineEffectBase*>* GetBackShowingLineParsers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKPARSER_GETBACKSHOWINGLINEPARSERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightTraitRemarkLineEffectBase*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKPARSER_GETBACKSHOWINGLINEPARSERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetShowingLineParsers = ::Il2CppList<::RPG::Client::GridFightTraitRemarkLineEffectBase*>* (*)(void*, ::RPG::GameCore::GridFightTraitRemarkPosition, const ::MethodInfo*);
    struct Hook_m_GetShowingLineParsers { static constexpr ::std::uintptr_t rva = 0xE68CFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetShowingLineParsers"; using Fn = Fn_m_GetShowingLineParsers; };
    ::Il2CppList<::RPG::Client::GridFightTraitRemarkLineEffectBase*>* m_GetShowingLineParsers(::RPG::GameCore::GridFightTraitRemarkPosition a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKPARSER_GETSHOWINGLINEPARSERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightTraitRemarkLineEffectBase*>* (*)(void*, ::RPG::GameCore::GridFightTraitRemarkPosition, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKPARSER_GETSHOWINGLINEPARSERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HasShowingEffect = ::System::Boolean (*)(void*, ::RPG::GameCore::GridFightTraitRemarkPosition, const ::MethodInfo*);
    struct Hook_m_HasShowingEffect { static constexpr ::std::uintptr_t rva = 0xE68D480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasShowingEffect"; using Fn = Fn_m_HasShowingEffect; };
    ::System::Boolean m_HasShowingEffect(::RPG::GameCore::GridFightTraitRemarkPosition a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKPARSER_HASSHOWINGEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GridFightTraitRemarkPosition, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKPARSER_HASSHOWINGEFFECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShowFront = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowFront { static constexpr ::std::uintptr_t rva = 0xE68D690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowFront"; using Fn = Fn_get_IsShowFront; };
    ::System::Boolean get_IsShowFront(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKPARSER_GET_ISSHOWFRONT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKPARSER_GET_ISSHOWFRONT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShowBack = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowBack { static constexpr ::std::uintptr_t rva = 0xE68D6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowBack"; using Fn = Fn_get_IsShowBack; };
    ::System::Boolean get_IsShowBack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKPARSER_GET_ISSHOWBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKPARSER_GET_ISSHOWBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasRemark = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasRemark { static constexpr ::std::uintptr_t rva = 0xE68D730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasRemark"; using Fn = Fn_get_HasRemark; };
    ::System::Boolean get_HasRemark(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKPARSER_GET_HASREMARK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKPARSER_GET_HASREMARK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_CurrentTraitConfig = ::RPG::Client::GridFightTraitConfigBase* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CurrentTraitConfig { static constexpr ::std::uintptr_t rva = 0xE68D3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CurrentTraitConfig"; using Fn = Fn_get_u_CurrentTraitConfig; };
    ::RPG::Client::GridFightTraitConfigBase* get_u_CurrentTraitConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKPARSER_GET_CURRENTTRAITCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitConfigBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKPARSER_GET_CURRENTTRAITCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_FrontRemark = ::Il2CppList<::RPG::GameCore::GridFightTraitRemarkRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_FrontRemark { static constexpr ::std::uintptr_t rva = 0xE68D840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__FrontRemark"; using Fn = Fn_get_u_FrontRemark; };
    ::Il2CppList<::RPG::GameCore::GridFightTraitRemarkRow*>* get_u_FrontRemark(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKPARSER_GET_FRONTREMARK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::GridFightTraitRemarkRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKPARSER_GET_FRONTREMARK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_BackRemark = ::Il2CppList<::RPG::GameCore::GridFightTraitRemarkRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_BackRemark { static constexpr ::std::uintptr_t rva = 0xE68D8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__BackRemark"; using Fn = Fn_get_u_BackRemark; };
    ::Il2CppList<::RPG::GameCore::GridFightTraitRemarkRow*>* get_u_BackRemark(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKPARSER_GET_BACKREMARK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::GridFightTraitRemarkRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKPARSER_GET_BACKREMARK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitRemarkParser) == 0x18, "GridFightTraitRemarkParser size mismatch");
static_assert(offsetof(GridFightTraitRemarkParser, m_Trait) == 0x10, "GridFightTraitRemarkParser.m_Trait offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
