#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MAJBOCOKHJH_CTOR_OFFSET UNITYSDK_OFFSET(0xC86BEB0)
#define MAJBOCOKHJH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC86BEE0)
#define MAJBOCOKHJH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC86C0B0)
#define MAJBOCOKHJH_MAOMBHJOFBD_OFFSET UNITYSDK_OFFSET(0xC86C4C0)

namespace offsets {
struct MAJBOCOKHJH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55473u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OIDJLMDFALJ = 0x28u;
    static constexpr ::std::size_t kField_LIAOBNHFODI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC86BEB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC86BEE0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC86C0B0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_MAOMBHJOFBD = 0xC86C4C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MAJBOCOKHJH_TypeDefinitionIndex = 55473u;
#pragma pack(push, 1)
class MAJBOCOKHJH : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::Client::FollowRotate* OIDJLMDFALJ; // 0x28
    ::System::Boolean LIAOBNHFODI; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropSetFollowRotate*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC86BEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PropSetFollowRotate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAJBOCOKHJH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropSetFollowRotate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAJBOCOKHJH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC86BEE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAJBOCOKHJH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAJBOCOKHJH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC86C0B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAJBOCOKHJH_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAJBOCOKHJH_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MAOMBHJOFBD = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_MAOMBHJOFBD { static constexpr ::std::uintptr_t rva = 0xC86C4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAOMBHJOFBD"; using Fn = Fn_MAOMBHJOFBD; };
    ::System::Void MAOMBHJOFBD(::UnityEngine::GameObject* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAJBOCOKHJH_MAOMBHJOFBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAJBOCOKHJH_MAOMBHJOFBD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MAJBOCOKHJH) == 0x38, "MAJBOCOKHJH size mismatch");
static_assert(offsetof(MAJBOCOKHJH, OIDJLMDFALJ) == 0x28, "MAJBOCOKHJH.OIDJLMDFALJ offset mismatch");
static_assert(offsetof(MAJBOCOKHJH, LIAOBNHFODI) == 0x30, "MAJBOCOKHJH.LIAOBNHFODI offset mismatch");
UNITYSDK_DIAG_POP
