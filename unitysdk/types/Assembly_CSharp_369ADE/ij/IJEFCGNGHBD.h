#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IJEFCGNGHBD_CTOR_OFFSET UNITYSDK_OFFSET(0xBDEC5A0)
#define IJEFCGNGHBD_JPNGAJMIAJP_OFFSET UNITYSDK_OFFSET(0xBDEC490)
#define IJEFCGNGHBD_ADD_ONMAYBECHANGED_OFFSET UNITYSDK_OFFSET(0xBDEC4E0)
#define IJEFCGNGHBD_REMOVE_ONMAYBECHANGED_OFFSET UNITYSDK_OFFSET(0xBDEC540)
#define IJEFCGNGHBD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBDEC660)
#define IJEFCGNGHBD_BALEKJINMJL_OFFSET UNITYSDK_OFFSET(0xBDEC6E0)
#define IJEFCGNGHBD_BLODAGPNJAO_OFFSET UNITYSDK_OFFSET(0xBDEC750)

namespace offsets {
struct IJEFCGNGHBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62528u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBBMGEAKHEB = 0x10u;
    static constexpr ::std::size_t kField_OnMaybeChanged = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDEC5A0u;
    static constexpr ::std::uintptr_t kRva_JPNGAJMIAJP = 0xBDEC490u;
    static constexpr ::std::uintptr_t kRva_add_OnMaybeChanged = 0xBDEC4E0u;
    static constexpr ::std::uintptr_t kRva_remove_OnMaybeChanged = 0xBDEC540u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBDEC660u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_BALEKJINMJL = 0xBDEC6E0u;
    static constexpr ::std::uintptr_t kRva_BLODAGPNJAO = 0xBDEC750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJEFCGNGHBD_TypeDefinitionIndex = 62528u;
#pragma pack(push, 1)
class IJEFCGNGHBD : public ::Il2CppObject {
public:
    ::RPG::AvatarSystem::IAvatar* BBBMGEAKHEB; // 0x10
    ::System::Action* OnMaybeChanged; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDEC5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJEFCGNGHBD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJEFCGNGHBD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JPNGAJMIAJP = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_JPNGAJMIAJP { static constexpr ::std::uintptr_t rva = 0xBDEC490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPNGAJMIAJP"; using Fn = Fn_JPNGAJMIAJP; };
    ::System::String* JPNGAJMIAJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJEFCGNGHBD_JPNGAJMIAJP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJEFCGNGHBD_JPNGAJMIAJP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnMaybeChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnMaybeChanged { static constexpr ::std::uintptr_t rva = 0xBDEC4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnMaybeChanged"; using Fn = Fn_add_OnMaybeChanged; };
    ::System::Void add_OnMaybeChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJEFCGNGHBD_ADD_ONMAYBECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJEFCGNGHBD_ADD_ONMAYBECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnMaybeChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnMaybeChanged { static constexpr ::std::uintptr_t rva = 0xBDEC540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnMaybeChanged"; using Fn = Fn_remove_OnMaybeChanged; };
    ::System::Void remove_OnMaybeChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJEFCGNGHBD_REMOVE_ONMAYBECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJEFCGNGHBD_REMOVE_ONMAYBECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBDEC660u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJEFCGNGHBD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJEFCGNGHBD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BALEKJINMJL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BALEKJINMJL { static constexpr ::std::uintptr_t rva = 0xBDEC6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BALEKJINMJL"; using Fn = Fn_BALEKJINMJL; };
    ::System::Void BALEKJINMJL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJEFCGNGHBD_BALEKJINMJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJEFCGNGHBD_BALEKJINMJL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BLODAGPNJAO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BLODAGPNJAO { static constexpr ::std::uintptr_t rva = 0xBDEC750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLODAGPNJAO"; using Fn = Fn_BLODAGPNJAO; };
    ::System::Void BLODAGPNJAO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJEFCGNGHBD_BLODAGPNJAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJEFCGNGHBD_BLODAGPNJAO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJEFCGNGHBD) == 0x20, "IJEFCGNGHBD size mismatch");
static_assert(offsetof(IJEFCGNGHBD, BBBMGEAKHEB) == 0x10, "IJEFCGNGHBD.BBBMGEAKHEB offset mismatch");
static_assert(offsetof(IJEFCGNGHBD, OnMaybeChanged) == 0x18, "IJEFCGNGHBD.OnMaybeChanged offset mismatch");
UNITYSDK_DIAG_POP
