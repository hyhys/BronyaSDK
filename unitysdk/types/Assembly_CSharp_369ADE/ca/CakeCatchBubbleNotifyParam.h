#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CakeBubbleOffset.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CakeCatchBubbleType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CAKECATCHBUBBLENOTIFYPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xDB79330)
#define RPG_CLIENT_CAKECATCHBUBBLENOTIFYPARAM_GET_RUNTIMEID_OFFSET UNITYSDK_OFFSET(0xDB79890)
#define RPG_CLIENT_CAKECATCHBUBBLENOTIFYPARAM_SET_RUNTIMEID_OFFSET UNITYSDK_OFFSET(0xDB798A0)
#define RPG_CLIENT_CAKECATCHBUBBLENOTIFYPARAM_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xDB798B0)
#define RPG_CLIENT_CAKECATCHBUBBLENOTIFYPARAM_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xDB798C0)
#define RPG_CLIENT_CAKECATCHBUBBLENOTIFYPARAM_GET_ISSHOWPIC_OFFSET UNITYSDK_OFFSET(0xDB798D0)
#define RPG_CLIENT_CAKECATCHBUBBLENOTIFYPARAM_SET_ISSHOWPIC_OFFSET UNITYSDK_OFFSET(0xDB798E0)
#define RPG_CLIENT_CAKECATCHBUBBLENOTIFYPARAM_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0xDB798F0)
#define RPG_CLIENT_CAKECATCHBUBBLENOTIFYPARAM_SET_OFFSET_OFFSET UNITYSDK_OFFSET(0xDB79910)
#define RPG_CLIENT_CAKECATCHBUBBLENOTIFYPARAM_GET_BUBBLETYPE_OFFSET UNITYSDK_OFFSET(0xDB79920)
#define RPG_CLIENT_CAKECATCHBUBBLENOTIFYPARAM_SET_BUBBLETYPE_OFFSET UNITYSDK_OFFSET(0xDB79930)
#define RPG_CLIENT_CAKECATCHBUBBLENOTIFYPARAM_GET_CONTENTTEXTID_OFFSET UNITYSDK_OFFSET(0xDB79940)
#define RPG_CLIENT_CAKECATCHBUBBLENOTIFYPARAM_SET_CONTENTTEXTID_OFFSET UNITYSDK_OFFSET(0xDB79950)

namespace RPG::Client {
namespace offsets {
struct CakeCatchBubbleNotifyParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65580u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RuntimeID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsShowPic_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_BubbleType_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Offset_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_ContentTextID_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB79330u;
    static constexpr ::std::uintptr_t kRva_get_RuntimeID = 0xDB79890u;
    static constexpr ::std::uintptr_t kRva_set_RuntimeID = 0xDB798A0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xDB798B0u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xDB798C0u;
    static constexpr ::std::uintptr_t kRva_get_IsShowPic = 0xDB798D0u;
    static constexpr ::std::uintptr_t kRva_set_IsShowPic = 0xDB798E0u;
    static constexpr ::std::uintptr_t kRva_get_Offset = 0xDB798F0u;
    static constexpr ::std::uintptr_t kRva_set_Offset = 0xDB79910u;
    static constexpr ::std::uintptr_t kRva_get_BubbleType = 0xDB79920u;
    static constexpr ::std::uintptr_t kRva_set_BubbleType = 0xDB79930u;
    static constexpr ::std::uintptr_t kRva_get_ContentTextID = 0xDB79940u;
    static constexpr ::std::uintptr_t kRva_set_ContentTextID = 0xDB79950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeCatchBubbleNotifyParam_TypeDefinitionIndex = 65580u;
#pragma pack(push, 1)
class CakeCatchBubbleNotifyParam : public ::Il2CppObject {
public:
    ::System::String* m_IconPath_k_u_BackingField; // 0x10
    ::System::UInt32 m_RuntimeID_k_u_BackingField; // 0x18
    ::System::Boolean m_IsShowPic_k_u_BackingField; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::RPG::Client::CakeCatchBubbleType m_BubbleType_k_u_BackingField; // 0x20
    ::RPG::Client::CakeBubbleOffset m_Offset_k_u_BackingField; // 0x24
    ::RPG::Client::TextID m_ContentTextID_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB79330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHBUBBLENOTIFYPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHBUBBLENOTIFYPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RuntimeID { static constexpr ::std::uintptr_t rva = 0xDB79890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RuntimeID"; using Fn = Fn_get_RuntimeID; };
    ::System::UInt32 get_RuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHBUBBLENOTIFYPARAM_GET_RUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHBUBBLENOTIFYPARAM_GET_RUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RuntimeID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RuntimeID { static constexpr ::std::uintptr_t rva = 0xDB798A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RuntimeID"; using Fn = Fn_set_RuntimeID; };
    ::System::Void set_RuntimeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHBUBBLENOTIFYPARAM_SET_RUNTIMEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHBUBBLENOTIFYPARAM_SET_RUNTIMEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xDB798B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHBUBBLENOTIFYPARAM_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHBUBBLENOTIFYPARAM_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xDB798C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHBUBBLENOTIFYPARAM_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHBUBBLENOTIFYPARAM_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShowPic = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowPic { static constexpr ::std::uintptr_t rva = 0xDB798D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowPic"; using Fn = Fn_get_IsShowPic; };
    ::System::Boolean get_IsShowPic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHBUBBLENOTIFYPARAM_GET_ISSHOWPIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHBUBBLENOTIFYPARAM_GET_ISSHOWPIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsShowPic = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShowPic { static constexpr ::std::uintptr_t rva = 0xDB798E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShowPic"; using Fn = Fn_set_IsShowPic; };
    ::System::Void set_IsShowPic(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHBUBBLENOTIFYPARAM_SET_ISSHOWPIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHBUBBLENOTIFYPARAM_SET_ISSHOWPIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Offset = ::RPG::Client::CakeBubbleOffset (*)(void*, const ::MethodInfo*);
    struct Hook_get_Offset { static constexpr ::std::uintptr_t rva = 0xDB798F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Offset"; using Fn = Fn_get_Offset; };
    ::RPG::Client::CakeBubbleOffset get_Offset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHBUBBLENOTIFYPARAM_GET_OFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeBubbleOffset (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHBUBBLENOTIFYPARAM_GET_OFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Offset = ::System::Void (*)(void*, ::RPG::Client::CakeBubbleOffset, const ::MethodInfo*);
    struct Hook_set_Offset { static constexpr ::std::uintptr_t rva = 0xDB79910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Offset"; using Fn = Fn_set_Offset; };
    ::System::Void set_Offset(::RPG::Client::CakeBubbleOffset a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHBUBBLENOTIFYPARAM_SET_OFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CakeBubbleOffset, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHBUBBLENOTIFYPARAM_SET_OFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BubbleType = ::RPG::Client::CakeCatchBubbleType (*)(void*, const ::MethodInfo*);
    struct Hook_get_BubbleType { static constexpr ::std::uintptr_t rva = 0xDB79920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BubbleType"; using Fn = Fn_get_BubbleType; };
    ::RPG::Client::CakeCatchBubbleType get_BubbleType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHBUBBLENOTIFYPARAM_GET_BUBBLETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeCatchBubbleType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHBUBBLENOTIFYPARAM_GET_BUBBLETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BubbleType = ::System::Void (*)(void*, ::RPG::Client::CakeCatchBubbleType, const ::MethodInfo*);
    struct Hook_set_BubbleType { static constexpr ::std::uintptr_t rva = 0xDB79930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BubbleType"; using Fn = Fn_set_BubbleType; };
    ::System::Void set_BubbleType(::RPG::Client::CakeCatchBubbleType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHBUBBLENOTIFYPARAM_SET_BUBBLETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CakeCatchBubbleType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHBUBBLENOTIFYPARAM_SET_BUBBLETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ContentTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentTextID { static constexpr ::std::uintptr_t rva = 0xDB79940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentTextID"; using Fn = Fn_get_ContentTextID; };
    ::RPG::Client::TextID get_ContentTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHBUBBLENOTIFYPARAM_GET_CONTENTTEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHBUBBLENOTIFYPARAM_GET_CONTENTTEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ContentTextID = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_ContentTextID { static constexpr ::std::uintptr_t rva = 0xDB79950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ContentTextID"; using Fn = Fn_set_ContentTextID; };
    ::System::Void set_ContentTextID(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHBUBBLENOTIFYPARAM_SET_CONTENTTEXTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHBUBBLENOTIFYPARAM_SET_CONTENTTEXTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeCatchBubbleNotifyParam) == 0x40, "CakeCatchBubbleNotifyParam size mismatch");
static_assert(offsetof(CakeCatchBubbleNotifyParam, m_IconPath_k_u_BackingField) == 0x10, "CakeCatchBubbleNotifyParam.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeCatchBubbleNotifyParam, m_RuntimeID_k_u_BackingField) == 0x18, "CakeCatchBubbleNotifyParam.m_RuntimeID_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeCatchBubbleNotifyParam, m_IsShowPic_k_u_BackingField) == 0x1C, "CakeCatchBubbleNotifyParam.m_IsShowPic_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeCatchBubbleNotifyParam, m_BubbleType_k_u_BackingField) == 0x20, "CakeCatchBubbleNotifyParam.m_BubbleType_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeCatchBubbleNotifyParam, m_Offset_k_u_BackingField) == 0x24, "CakeCatchBubbleNotifyParam.m_Offset_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeCatchBubbleNotifyParam, m_ContentTextID_k_u_BackingField) == 0x30, "CakeCatchBubbleNotifyParam.m_ContentTextID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
