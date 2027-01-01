#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTITEMFRAMEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE4F9710)
#define RPG_CLIENT_GRIDFIGHTITEMFRAMEINFO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE4F9920)
#define RPG_CLIENT_GRIDFIGHTITEMFRAMEINFO_CTOR_OFFSET_3 UNITYSDK_OFFSET(0xE4F9B30)
#define RPG_CLIENT_GRIDFIGHTITEMFRAMEINFO_CTOR_OFFSET_4 UNITYSDK_OFFSET(0xE4F9810)
#define RPG_CLIENT_GRIDFIGHTITEMFRAMEINFO_GET_RANK_OFFSET UNITYSDK_OFFSET(0xE4F9C40)
#define RPG_CLIENT_GRIDFIGHTITEMFRAMEINFO_GET_COLORSWITCHNAME_OFFSET UNITYSDK_OFFSET(0xE4F9C50)
#define RPG_CLIENT_GRIDFIGHTITEMFRAMEINFO_GET_TRAITICONKEY_OFFSET UNITYSDK_OFFSET(0xE4F9C60)
#define RPG_CLIENT_GRIDFIGHTITEMFRAMEINFO_GET_TRAITICONPATH_OFFSET UNITYSDK_OFFSET(0xE4F9C70)
#define RPG_CLIENT_GRIDFIGHTITEMFRAMEINFO_GET_HASTRAITFRAME_OFFSET UNITYSDK_OFFSET(0xE4F9C80)
#define RPG_CLIENT_GRIDFIGHTITEMFRAMEINFO_GET_TRAITRANK_OFFSET UNITYSDK_OFFSET(0xE4F9CE0)
#define RPG_CLIENT_GRIDFIGHTITEMFRAMEINFO_GET_TRAITID_OFFSET UNITYSDK_OFFSET(0xE4F9D20)
#define RPG_CLIENT_GRIDFIGHTITEMFRAMEINFO_GET_TRAITRANKSUFFIX_OFFSET UNITYSDK_OFFSET(0xE4F9D30)
#define RPG_CLIENT_GRIDFIGHTITEMFRAMEINFO_BUILDCOLORSWITCHNAME_OFFSET UNITYSDK_OFFSET(0xE4F9A80)

namespace RPG::Client {
namespace offsets {
struct GridFightItemFrameInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67762u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TraitIconKey_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TraitRankSuffix_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TraitIconPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ColorSwitchName_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_TraitID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Rank_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4F9710u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE4F9920u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0xE4F9B30u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0xE4F9810u;
    static constexpr ::std::uintptr_t kRva_get_Rank = 0xE4F9C40u;
    static constexpr ::std::uintptr_t kRva_get_ColorSwitchName = 0xE4F9C50u;
    static constexpr ::std::uintptr_t kRva_get_TraitIconKey = 0xE4F9C60u;
    static constexpr ::std::uintptr_t kRva_get_TraitIconPath = 0xE4F9C70u;
    static constexpr ::std::uintptr_t kRva_get_HasTraitFrame = 0xE4F9C80u;
    static constexpr ::std::uintptr_t kRva_get_TraitRank = 0xE4F9CE0u;
    static constexpr ::std::uintptr_t kRva_get_TraitID = 0xE4F9D20u;
    static constexpr ::std::uintptr_t kRva_get_TraitRankSuffix = 0xE4F9D30u;
    static constexpr ::std::uintptr_t kRva_m_BuildColorSwitchName = 0xE4F9A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightItemFrameInfo_TypeDefinitionIndex = 67762u;
#pragma pack(push, 1)
class GridFightItemFrameInfo : public ::Il2CppObject {
public:
    ::System::String* m_TraitIconKey_k_u_BackingField; // 0x10
    ::System::String* m_TraitRankSuffix_k_u_BackingField; // 0x18
    ::System::String* m_TraitIconPath_k_u_BackingField; // 0x20
    ::System::String* m_ColorSwitchName_k_u_BackingField; // 0x28
    ::System::UInt32 m_TraitID_k_u_BackingField; // 0x30
    ::System::UInt32 m_Rank_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4F9710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTITEMFRAMEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTITEMFRAMEINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE4F9920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt32 a1, ::System::UInt32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTITEMFRAMEINFO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTITEMFRAMEINFO_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0xE4F9B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::UInt32 a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTITEMFRAMEINFO_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTITEMFRAMEINFO_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, ::System::String*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0xE4F9810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::UInt32 a1, ::System::String* a2, ::System::String* a3, ::System::UInt32 a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTITEMFRAMEINFO_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, ::System::String*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTITEMFRAMEINFO_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_Rank = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rank { static constexpr ::std::uintptr_t rva = 0xE4F9C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rank"; using Fn = Fn_get_Rank; };
    ::System::UInt32 get_Rank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTITEMFRAMEINFO_GET_RANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTITEMFRAMEINFO_GET_RANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ColorSwitchName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ColorSwitchName { static constexpr ::std::uintptr_t rva = 0xE4F9C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ColorSwitchName"; using Fn = Fn_get_ColorSwitchName; };
    ::System::String* get_ColorSwitchName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTITEMFRAMEINFO_GET_COLORSWITCHNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTITEMFRAMEINFO_GET_COLORSWITCHNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraitIconKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitIconKey { static constexpr ::std::uintptr_t rva = 0xE4F9C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitIconKey"; using Fn = Fn_get_TraitIconKey; };
    ::System::String* get_TraitIconKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTITEMFRAMEINFO_GET_TRAITICONKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTITEMFRAMEINFO_GET_TRAITICONKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraitIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitIconPath { static constexpr ::std::uintptr_t rva = 0xE4F9C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitIconPath"; using Fn = Fn_get_TraitIconPath; };
    ::System::String* get_TraitIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTITEMFRAMEINFO_GET_TRAITICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTITEMFRAMEINFO_GET_TRAITICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasTraitFrame = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasTraitFrame { static constexpr ::std::uintptr_t rva = 0xE4F9C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasTraitFrame"; using Fn = Fn_get_HasTraitFrame; };
    ::System::Boolean get_HasTraitFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTITEMFRAMEINFO_GET_HASTRAITFRAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTITEMFRAMEINFO_GET_HASTRAITFRAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraitRank = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitRank { static constexpr ::std::uintptr_t rva = 0xE4F9CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitRank"; using Fn = Fn_get_TraitRank; };
    ::System::String* get_TraitRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTITEMFRAMEINFO_GET_TRAITRANK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTITEMFRAMEINFO_GET_TRAITRANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraitID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitID { static constexpr ::std::uintptr_t rva = 0xE4F9D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitID"; using Fn = Fn_get_TraitID; };
    ::System::UInt32 get_TraitID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTITEMFRAMEINFO_GET_TRAITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTITEMFRAMEINFO_GET_TRAITID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraitRankSuffix = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitRankSuffix { static constexpr ::std::uintptr_t rva = 0xE4F9D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitRankSuffix"; using Fn = Fn_get_TraitRankSuffix; };
    ::System::String* get_TraitRankSuffix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTITEMFRAMEINFO_GET_TRAITRANKSUFFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTITEMFRAMEINFO_GET_TRAITRANKSUFFIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildColorSwitchName = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_BuildColorSwitchName { static constexpr ::std::uintptr_t rva = 0xE4F9A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildColorSwitchName"; using Fn = Fn_m_BuildColorSwitchName; };
    static ::System::String* m_BuildColorSwitchName(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTITEMFRAMEINFO_BUILDCOLORSWITCHNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTITEMFRAMEINFO_BUILDCOLORSWITCHNAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightItemFrameInfo) == 0x38, "GridFightItemFrameInfo size mismatch");
static_assert(offsetof(GridFightItemFrameInfo, m_TraitIconKey_k_u_BackingField) == 0x10, "GridFightItemFrameInfo.m_TraitIconKey_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightItemFrameInfo, m_TraitRankSuffix_k_u_BackingField) == 0x18, "GridFightItemFrameInfo.m_TraitRankSuffix_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightItemFrameInfo, m_TraitIconPath_k_u_BackingField) == 0x20, "GridFightItemFrameInfo.m_TraitIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightItemFrameInfo, m_ColorSwitchName_k_u_BackingField) == 0x28, "GridFightItemFrameInfo.m_ColorSwitchName_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightItemFrameInfo, m_TraitID_k_u_BackingField) == 0x30, "GridFightItemFrameInfo.m_TraitID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightItemFrameInfo, m_Rank_k_u_BackingField) == 0x34, "GridFightItemFrameInfo.m_Rank_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
