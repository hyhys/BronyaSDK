#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kd/KDLEIHJGDAP.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ne/NetworkReachability.h"

#define KGGBPDIDJDL_CTOR_OFFSET UNITYSDK_OFFSET(0xC35C230)
#define KGGBPDIDJDL_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xC35C180)

namespace offsets {
struct KGGBPDIDJDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63649u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC35C230u;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0xC35C180u;
    static constexpr int kSlot_LJOLGCNKIEH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KGGBPDIDJDL_TypeDefinitionIndex = 63649u;
#pragma pack(push, 1)
class KGGBPDIDJDL : public ::KDLEIHJGDAP {
public:
    ::UnityEngine::NetworkReachability MEPFOEEGBEA; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC35C230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGBPDIDJDL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGBPDIDJDL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0xC35C180u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGBPDIDJDL_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGBPDIDJDL_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LJOLGCNKIEH(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KGGBPDIDJDL) == 0x28, "KGGBPDIDJDL size mismatch");
static_assert(offsetof(KGGBPDIDJDL, MEPFOEEGBEA) == 0x20, "KGGBPDIDJDL.MEPFOEEGBEA offset mismatch");
UNITYSDK_DIAG_POP
