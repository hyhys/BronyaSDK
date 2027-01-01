#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define DNDGAAGECEP_PJNNPOKJEFD_OFFSET UNITYSDK_OFFSET(0x1FDE10A0)
#define DNDGAAGECEP_MKCIINGJBFD_OFFSET UNITYSDK_OFFSET(0x1FDE1110)
#define DNDGAAGECEP_MKCIINGJBFD_OFFSET_2 UNITYSDK_OFFSET(0x1FDE1190)
#define DNDGAAGECEP_MKCIINGJBFD_OFFSET_3 UNITYSDK_OFFSET(0x1FDE1260)

namespace offsets {
struct DNDGAAGECEP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6361u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_PJNNPOKJEFD = 0x1FDE10A0u;
    static constexpr ::std::uintptr_t kRva_MKCIINGJBFD = 0x1FDE1110u;
    static constexpr ::std::uintptr_t kRva_MKCIINGJBFD_2 = 0x1FDE1190u;
    static constexpr ::std::uintptr_t kRva_MKCIINGJBFD_3 = 0x1FDE1260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNDGAAGECEP_TypeDefinitionIndex = 6361u;
#pragma pack(push, 1)
class DNDGAAGECEP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PJNNPOKJEFD = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_PJNNPOKJEFD { static constexpr ::std::uintptr_t rva = 0x1FDE10A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJNNPOKJEFD"; using Fn = Fn_PJNNPOKJEFD; };
    static ::System::Single PJNNPOKJEFD(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNDGAAGECEP_PJNNPOKJEFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNDGAAGECEP_PJNNPOKJEFD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MKCIINGJBFD = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_MKCIINGJBFD { static constexpr ::std::uintptr_t rva = 0x1FDE1110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKCIINGJBFD"; using Fn = Fn_MKCIINGJBFD; };
    static ::System::Single MKCIINGJBFD(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNDGAAGECEP_MKCIINGJBFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNDGAAGECEP_MKCIINGJBFD_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MKCIINGJBFD_2 = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_MKCIINGJBFD_2 { static constexpr ::std::uintptr_t rva = 0x1FDE1190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKCIINGJBFD"; using Fn = Fn_MKCIINGJBFD_2; };
    static ::UnityEngine::Vector3 MKCIINGJBFD_2(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNDGAAGECEP_MKCIINGJBFD_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNDGAAGECEP_MKCIINGJBFD_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MKCIINGJBFD_3 = ::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_MKCIINGJBFD_3 { static constexpr ::std::uintptr_t rva = 0x1FDE1260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKCIINGJBFD"; using Fn = Fn_MKCIINGJBFD_3; };
    static ::UnityEngine::Quaternion MKCIINGJBFD_3(::UnityEngine::Quaternion a1, ::UnityEngine::Quaternion a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNDGAAGECEP_MKCIINGJBFD_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNDGAAGECEP_MKCIINGJBFD_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNDGAAGECEP) == 0x10, "DNDGAAGECEP size mismatch");
UNITYSDK_DIAG_POP
