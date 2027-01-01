#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/te/TextureRegion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EZYSLICE_TRIANGULATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xB8C15D0)
#define EZYSLICE_TRIANGULATOR_MONOTONECHAIN_OFFSET UNITYSDK_OFFSET(0xB8C1530)
#define EZYSLICE_TRIANGULATOR_MONOTONECHAIN_OFFSET_2 UNITYSDK_OFFSET(0xB8BF700)

namespace EzySlice {
namespace offsets {
struct Triangulator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48876u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8C15D0u;
    static constexpr ::std::uintptr_t kRva_MonotoneChain = 0xB8C1530u;
    static constexpr ::std::uintptr_t kRva_MonotoneChain_2 = 0xB8BF700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Triangulator_TypeDefinitionIndex = 48876u;
#pragma pack(push, 1)
class Triangulator : public ::Il2CppObject {
public:
    using Mapped2D = ::EzySlice::Triangulator__Mapped2D;
    using u_u_c = ::EzySlice::Triangulator__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8C15D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_TRIANGULATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_TRIANGULATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MonotoneChain = ::System::Boolean (*)(::Il2CppList<::UnityEngine::Vector3>*, ::UnityEngine::Vector3, ::Il2CppList<::EzySlice::Triangle>**, const ::MethodInfo*);
    struct Hook_MonotoneChain { static constexpr ::std::uintptr_t rva = 0xB8C1530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MonotoneChain"; using Fn = Fn_MonotoneChain; };
    static ::System::Boolean MonotoneChain(::Il2CppList<::UnityEngine::Vector3>* a1, ::UnityEngine::Vector3 a2, ::Il2CppList<::EzySlice::Triangle>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_TRIANGULATOR_MONOTONECHAIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppList<::UnityEngine::Vector3>*, ::UnityEngine::Vector3, ::Il2CppList<::EzySlice::Triangle>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_TRIANGULATOR_MONOTONECHAIN_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MonotoneChain_2 = ::System::Boolean (*)(::Il2CppList<::UnityEngine::Vector3>*, ::UnityEngine::Vector3, ::Il2CppList<::EzySlice::Triangle>**, ::EzySlice::TextureRegion, const ::MethodInfo*);
    struct Hook_MonotoneChain_2 { static constexpr ::std::uintptr_t rva = 0xB8BF700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MonotoneChain"; using Fn = Fn_MonotoneChain_2; };
    static ::System::Boolean MonotoneChain_2(::Il2CppList<::UnityEngine::Vector3>* a1, ::UnityEngine::Vector3 a2, ::Il2CppList<::EzySlice::Triangle>** a3, ::EzySlice::TextureRegion a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_TRIANGULATOR_MONOTONECHAIN_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppList<::UnityEngine::Vector3>*, ::UnityEngine::Vector3, ::Il2CppList<::EzySlice::Triangle>**, ::EzySlice::TextureRegion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_TRIANGULATOR_MONOTONECHAIN_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Triangulator) == 0x10, "Triangulator size mismatch");
UNITYSDK_DIAG_POP
} // namespace EzySlice
