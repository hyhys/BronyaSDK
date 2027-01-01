#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CHBMPGLPHEO_CTOR_OFFSET UNITYSDK_OFFSET(0xE2936F0)
#define CHBMPGLPHEO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xE293720)
#define CHBMPGLPHEO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE293800)
#define CHBMPGLPHEO_HHPLCLPFPLD_OFFSET UNITYSDK_OFFSET(0xE293770)

namespace offsets {
struct CHBMPGLPHEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61221u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2936F0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xE293720u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE293800u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_HHPLCLPFPLD = 0xE293770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHBMPGLPHEO_TypeDefinitionIndex = 61221u;
#pragma pack(push, 1)
class CHBMPGLPHEO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TutorialChimeraBattlePauseGameLock*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2936F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TutorialChimeraBattlePauseGameLock* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHBMPGLPHEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TutorialChimeraBattlePauseGameLock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHBMPGLPHEO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xE293720u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHBMPGLPHEO_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHBMPGLPHEO_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE293800u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHBMPGLPHEO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHBMPGLPHEO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HHPLCLPFPLD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HHPLCLPFPLD { static constexpr ::std::uintptr_t rva = 0xE293770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHPLCLPFPLD"; using Fn = Fn_HHPLCLPFPLD; };
    ::System::Void HHPLCLPFPLD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHBMPGLPHEO_HHPLCLPFPLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHBMPGLPHEO_HHPLCLPFPLD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
