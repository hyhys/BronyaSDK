#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGPREVIEWVIDEOCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5BFDB0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGPREVIEWVIDEOCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xD5BF590)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGPREVIEWVIDEOCONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xD5BF880)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooCatalogPreviewVideoControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88255u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SkillVideoPlayer = 0x60u;
    static constexpr ::std::size_t kField_m_CloseButton = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5BFDB0u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xD5BF590u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xD5BF880u;
    static constexpr int kSlot_m_Populating = 19;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooCatalogPreviewVideoControl_TypeDefinitionIndex = 88255u;
#pragma pack(push, 1)
class BangbooCatalogPreviewVideoControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityBangboo::View::BangbooCatalogPreviewVideoControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::ManaVideoPlayer* m_SkillVideoPlayer; // 0x60
    ::RPG::Client::AnimatorButton* m_CloseButton; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5BFDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGPREVIEWVIDEOCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGPREVIEWVIDEOCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xD5BF590u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGPREVIEWVIDEOCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGPREVIEWVIDEOCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xD5BF880u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGPREVIEWVIDEOCONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGPREVIEWVIDEOCONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooCatalogPreviewVideoControl) == 0x70, "BangbooCatalogPreviewVideoControl size mismatch");
static_assert(offsetof(BangbooCatalogPreviewVideoControl, m_SkillVideoPlayer) == 0x60, "BangbooCatalogPreviewVideoControl.m_SkillVideoPlayer offset mismatch");
static_assert(offsetof(BangbooCatalogPreviewVideoControl, m_CloseButton) == 0x68, "BangbooCatalogPreviewVideoControl.m_CloseButton offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
