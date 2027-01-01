#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IEIIGGKKALK_CTOR_OFFSET UNITYSDK_OFFSET(0x179F3DC0)
#define IEIIGGKKALK_TRIGGERACTION_OFFSET UNITYSDK_OFFSET(0x179F3DD0)
#define IEIIGGKKALK_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0x179F3E40)

namespace offsets {
struct IEIIGGKKALK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70204u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179F3DC0u;
    static constexpr ::std::uintptr_t kRva_TriggerAction = 0x179F3DD0u;
    static constexpr int kSlot_TriggerAction = 4;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0x179F3E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IEIIGGKKALK_TypeDefinitionIndex = 70204u;
#pragma pack(push, 1)
class IEIIGGKKALK : public ::Il2CppObject {
public:
    ::System::UInt32 m_AvatarID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179F3DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEIIGGKKALK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEIIGGKKALK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TriggerAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerAction { static constexpr ::std::uintptr_t rva = 0x179F3DD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "TriggerAction"; using Fn = Fn_TriggerAction; };
    ::System::Void TriggerAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEIIGGKKALK_TRIGGERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEIIGGKKALK_TRIGGERACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TriggerAction() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0x179F3E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEIIGGKKALK_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEIIGGKKALK_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IEIIGGKKALK) == 0x18, "IEIIGGKKALK size mismatch");
static_assert(offsetof(IEIIGGKKALK, m_AvatarID_k_u_BackingField) == 0x10, "IEIIGGKKALK.m_AvatarID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
