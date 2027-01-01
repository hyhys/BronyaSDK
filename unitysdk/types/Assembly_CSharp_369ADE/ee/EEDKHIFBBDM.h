#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EEDKHIFBBDM_CTOR_OFFSET UNITYSDK_OFFSET(0x15D39960)
#define EEDKHIFBBDM_DILPNAHOJJE_OFFSET UNITYSDK_OFFSET(0x15D395E0)

namespace offsets {
struct EEDKHIFBBDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71416u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDKMNBAGDDB = 0x10u;
    static constexpr ::std::size_t kField_CEFLLELKFOP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15D39960u;
    static constexpr ::std::uintptr_t kRva_DILPNAHOJJE = 0x15D395E0u;
    static constexpr int kSlot_DILPNAHOJJE = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EEDKHIFBBDM_TypeDefinitionIndex = 71416u;
#pragma pack(push, 1)
class EEDKHIFBBDM : public ::Il2CppObject {
public:
    using u_u_c = ::EEDKHIFBBDM__u_u_c;
    ::Il2CppList<::RPG::Client::VoracityInvasionProgressBuffData*>* DDKMNBAGDDB; // 0x10
    ::CKHCKLBELFK* CEFLLELKFOP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15D39960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEDKHIFBBDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEDKHIFBBDM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DILPNAHOJJE = ::Il2CppList<::RPG::Client::VoracityInvasionProgressBuffData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_DILPNAHOJJE { static constexpr ::std::uintptr_t rva = 0x15D395E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DILPNAHOJJE"; using Fn = Fn_DILPNAHOJJE; };
    ::Il2CppList<::RPG::Client::VoracityInvasionProgressBuffData*>* DILPNAHOJJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEDKHIFBBDM_DILPNAHOJJE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::VoracityInvasionProgressBuffData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEDKHIFBBDM_DILPNAHOJJE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::VoracityInvasionProgressBuffData*>* CallVirtual_DILPNAHOJJE() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::VoracityInvasionProgressBuffData*>*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EEDKHIFBBDM) == 0x20, "EEDKHIFBBDM size mismatch");
static_assert(offsetof(EEDKHIFBBDM, DDKMNBAGDDB) == 0x10, "EEDKHIFBBDM.DDKMNBAGDDB offset mismatch");
static_assert(offsetof(EEDKHIFBBDM, CEFLLELKFOP) == 0x18, "EEDKHIFBBDM.CEFLLELKFOP offset mismatch");
UNITYSDK_DIAG_POP
