#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EFEECKEBEAE_CTOR_OFFSET UNITYSDK_OFFSET(0x162E43F0)
#define EFEECKEBEAE_ACAPCHBDIBF_OFFSET UNITYSDK_OFFSET(0x162E4400)
#define EFEECKEBEAE_DIPFOIAKDDM_OFFSET UNITYSDK_OFFSET(0x162E45C0)

namespace offsets {
struct EFEECKEBEAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67958u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NFALPNEJCGP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162E43F0u;
    static constexpr ::std::uintptr_t kRva_ACAPCHBDIBF = 0x162E4400u;
    static constexpr ::std::uintptr_t kRva_DIPFOIAKDDM = 0x162E45C0u;
    static constexpr int kSlot_DIPFOIAKDDM = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFEECKEBEAE_TypeDefinitionIndex = 67958u;
#pragma pack(push, 1)
class EFEECKEBEAE : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightPrayQuest* NFALPNEJCGP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightPrayQuest*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162E43F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightPrayQuest* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFEECKEBEAE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightPrayQuest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFEECKEBEAE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACAPCHBDIBF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ACAPCHBDIBF { static constexpr ::std::uintptr_t rva = 0x162E4400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACAPCHBDIBF"; using Fn = Fn_ACAPCHBDIBF; };
    ::System::Boolean ACAPCHBDIBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFEECKEBEAE_ACAPCHBDIBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFEECKEBEAE_ACAPCHBDIBF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DIPFOIAKDDM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DIPFOIAKDDM { static constexpr ::std::uintptr_t rva = 0x162E45C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DIPFOIAKDDM"; using Fn = Fn_DIPFOIAKDDM; };
    ::System::Boolean DIPFOIAKDDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFEECKEBEAE_DIPFOIAKDDM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFEECKEBEAE_DIPFOIAKDDM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DIPFOIAKDDM() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFEECKEBEAE) == 0x18, "EFEECKEBEAE size mismatch");
static_assert(offsetof(EFEECKEBEAE, NFALPNEJCGP) == 0x10, "EFEECKEBEAE.NFALPNEJCGP offset mismatch");
UNITYSDK_DIAG_POP
