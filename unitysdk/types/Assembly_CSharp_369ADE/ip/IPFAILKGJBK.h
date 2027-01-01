#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ln/LNDHLHALKAK.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define IPFAILKGJBK_CTOR_OFFSET UNITYSDK_OFFSET(0xBF27190)
#define IPFAILKGJBK_PFEKEEJINJD_OFFSET UNITYSDK_OFFSET(0xBF271B0)
#define IPFAILKGJBK_JOLDEBJNCLL_OFFSET UNITYSDK_OFFSET(0xBF273A0)

namespace offsets {
struct IPFAILKGJBK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62502u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CNDABONKHMH = 0x30u;
    static constexpr ::std::size_t kField_GFNEIGDFCII = 0x34u;
    static constexpr ::std::size_t kField_PDJLNAILECG = 0x40u;
    static constexpr ::std::size_t kField_OCKOLFPPGDF = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF27190u;
    static constexpr ::std::uintptr_t kRva_PFEKEEJINJD = 0xBF271B0u;
    static constexpr int kSlot_PFEKEEJINJD = 4;
    static constexpr ::std::uintptr_t kRva_JOLDEBJNCLL = 0xBF273A0u;
    static constexpr int kSlot_JOLDEBJNCLL = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPFAILKGJBK_TypeDefinitionIndex = 62502u;
#pragma pack(push, 1)
class IPFAILKGJBK : public ::LNDHLHALKAK {
public:
    ::System::Single CNDABONKHMH; // 0x30
    ::UnityEngine::Vector3 GFNEIGDFCII; // 0x34
    ::System::Single PDJLNAILECG; // 0x40
    ::System::Single OCKOLFPPGDF; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF27190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPFAILKGJBK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPFAILKGJBK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PFEKEEJINJD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PFEKEEJINJD { static constexpr ::std::uintptr_t rva = 0xBF271B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PFEKEEJINJD"; using Fn = Fn_PFEKEEJINJD; };
    ::System::Void PFEKEEJINJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPFAILKGJBK_PFEKEEJINJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPFAILKGJBK_PFEKEEJINJD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PFEKEEJINJD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JOLDEBJNCLL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JOLDEBJNCLL { static constexpr ::std::uintptr_t rva = 0xBF273A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JOLDEBJNCLL"; using Fn = Fn_JOLDEBJNCLL; };
    ::System::Void JOLDEBJNCLL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPFAILKGJBK_JOLDEBJNCLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPFAILKGJBK_JOLDEBJNCLL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JOLDEBJNCLL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPFAILKGJBK) == 0x48, "IPFAILKGJBK size mismatch");
static_assert(offsetof(IPFAILKGJBK, CNDABONKHMH) == 0x30, "IPFAILKGJBK.CNDABONKHMH offset mismatch");
static_assert(offsetof(IPFAILKGJBK, GFNEIGDFCII) == 0x34, "IPFAILKGJBK.GFNEIGDFCII offset mismatch");
static_assert(offsetof(IPFAILKGJBK, PDJLNAILECG) == 0x40, "IPFAILKGJBK.PDJLNAILECG offset mismatch");
static_assert(offsetof(IPFAILKGJBK, OCKOLFPPGDF) == 0x44, "IPFAILKGJBK.OCKOLFPPGDF offset mismatch");
UNITYSDK_DIAG_POP
