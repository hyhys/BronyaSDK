#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GFOMGIGIOIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1748B2C0)
#define GFOMGIGIOIG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1748B2F0)
#define GFOMGIGIOIG_OPGPNPLNNHA_OFFSET UNITYSDK_OFFSET(0x1748B370)
#define GFOMGIGIOIG_FNOCLPAMAHJ_OFFSET UNITYSDK_OFFSET(0x1748B560)
#define GFOMGIGIOIG_LKPOADAAPIN_OFFSET UNITYSDK_OFFSET(0x1748BB00)
#define GFOMGIGIOIG_CJIDMHMOEEF_OFFSET UNITYSDK_OFFSET(0x1748B990)
#define GFOMGIGIOIG_OIJBEAHJPKC_OFFSET UNITYSDK_OFFSET(0x1748BA10)
#define GFOMGIGIOIG_NLEBJIOAOFH_OFFSET UNITYSDK_OFFSET(0x1748BCA0)

namespace offsets {
struct GFOMGIGIOIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58237u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1748B2C0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1748B2F0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OPGPNPLNNHA = 0x1748B370u;
    static constexpr ::std::uintptr_t kRva_FNOCLPAMAHJ = 0x1748B560u;
    static constexpr ::std::uintptr_t kRva_LKPOADAAPIN = 0x1748BB00u;
    static constexpr ::std::uintptr_t kRva_CJIDMHMOEEF = 0x1748B990u;
    static constexpr ::std::uintptr_t kRva_OIJBEAHJPKC = 0x1748BA10u;
    static constexpr ::std::uintptr_t kRva_NLEBJIOAOFH = 0x1748BCA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFOMGIGIOIG_TypeDefinitionIndex = 58237u;
#pragma pack(push, 1)
class GFOMGIGIOIG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerAnimatorLayerEmotion*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1748B2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TriggerAnimatorLayerEmotion* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFOMGIGIOIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerAnimatorLayerEmotion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFOMGIGIOIG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1748B2F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFOMGIGIOIG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFOMGIGIOIG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OPGPNPLNNHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OPGPNPLNNHA { static constexpr ::std::uintptr_t rva = 0x1748B370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPGPNPLNNHA"; using Fn = Fn_OPGPNPLNNHA; };
    ::System::Void OPGPNPLNNHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFOMGIGIOIG_OPGPNPLNNHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFOMGIGIOIG_OPGPNPLNNHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FNOCLPAMAHJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FNOCLPAMAHJ { static constexpr ::std::uintptr_t rva = 0x1748B560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNOCLPAMAHJ"; using Fn = Fn_FNOCLPAMAHJ; };
    ::System::Void FNOCLPAMAHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFOMGIGIOIG_FNOCLPAMAHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFOMGIGIOIG_FNOCLPAMAHJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LKPOADAAPIN = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_LKPOADAAPIN { static constexpr ::std::uintptr_t rva = 0x1748BB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKPOADAAPIN"; using Fn = Fn_LKPOADAAPIN; };
    ::System::Boolean LKPOADAAPIN(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFOMGIGIOIG_LKPOADAAPIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFOMGIGIOIG_LKPOADAAPIN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CJIDMHMOEEF = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_CJIDMHMOEEF { static constexpr ::std::uintptr_t rva = 0x1748B990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJIDMHMOEEF"; using Fn = Fn_CJIDMHMOEEF; };
    ::RPG::GameCore::GameEntity* CJIDMHMOEEF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFOMGIGIOIG_CJIDMHMOEEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFOMGIGIOIG_CJIDMHMOEEF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OIJBEAHJPKC = ::System::String* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OIJBEAHJPKC { static constexpr ::std::uintptr_t rva = 0x1748BA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIJBEAHJPKC"; using Fn = Fn_OIJBEAHJPKC; };
    ::System::String* OIJBEAHJPKC(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFOMGIGIOIG_OIJBEAHJPKC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFOMGIGIOIG_OIJBEAHJPKC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NLEBJIOAOFH = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NLEBJIOAOFH { static constexpr ::std::uintptr_t rva = 0x1748BCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLEBJIOAOFH"; using Fn = Fn_NLEBJIOAOFH; };
    ::System::String* NLEBJIOAOFH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFOMGIGIOIG_NLEBJIOAOFH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFOMGIGIOIG_NLEBJIOAOFH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
