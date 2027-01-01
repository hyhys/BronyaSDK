#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FDIDPNMEIDO_CTOR_OFFSET UNITYSDK_OFFSET(0x17117B10)
#define FDIDPNMEIDO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17117B80)
#define FDIDPNMEIDO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17117BD0)
#define FDIDPNMEIDO_AABHECHJMAN_OFFSET UNITYSDK_OFFSET(0x17118660)

namespace offsets {
struct FDIDPNMEIDO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61376u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KCNGIEMEGLH = 0x28u;
    static constexpr ::std::size_t kField_OAAMJPPKGJP = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17117B10u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17117B80u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17117BD0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_AABHECHJMAN = 0x17118660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FDIDPNMEIDO_TypeDefinitionIndex = 61376u;
#pragma pack(push, 1)
class FDIDPNMEIDO : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::Il2CppList<::RPG::GameCore::GameEntity*>* KCNGIEMEGLH; // 0x28
    ::Il2CppList<::RPG::GameCore::GameEntity*>* OAAMJPPKGJP; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WolfBroUseBulletHitTarget*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17117B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WolfBroUseBulletHitTarget* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDIDPNMEIDO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WolfBroUseBulletHitTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDIDPNMEIDO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17117B80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDIDPNMEIDO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDIDPNMEIDO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17117BD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDIDPNMEIDO_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDIDPNMEIDO_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AABHECHJMAN = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_AABHECHJMAN { static constexpr ::std::uintptr_t rva = 0x17118660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AABHECHJMAN"; using Fn = Fn_AABHECHJMAN; };
    ::System::Void AABHECHJMAN(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDIDPNMEIDO_AABHECHJMAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDIDPNMEIDO_AABHECHJMAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FDIDPNMEIDO) == 0x38, "FDIDPNMEIDO size mismatch");
static_assert(offsetof(FDIDPNMEIDO, KCNGIEMEGLH) == 0x28, "FDIDPNMEIDO.KCNGIEMEGLH offset mismatch");
static_assert(offsetof(FDIDPNMEIDO, OAAMJPPKGJP) == 0x30, "FDIDPNMEIDO.OAAMJPPKGJP offset mismatch");
UNITYSDK_DIAG_POP
