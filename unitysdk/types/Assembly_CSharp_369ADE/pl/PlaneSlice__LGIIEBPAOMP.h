#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PLANESLICE_LGIIEBPAOMP_CTOR_OFFSET UNITYSDK_OFFSET(0x1006E0)

namespace RPG::Client {
namespace offsets {
struct PlaneSlice__LGIIEBPAOMP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73891u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HBBBLAMDEFF = 0x0u;
    static constexpr ::std::size_t kField_NPHAFNPMMDF = 0x4u;
    static constexpr ::std::size_t kField_DDKMLPAPLPE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1006E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlaneSlice__LGIIEBPAOMP_TypeDefinitionIndex = 73891u;
#pragma pack(push, 1)
struct PlaneSlice__LGIIEBPAOMP {
    ::System::Int32 HBBBLAMDEFF; // 0x0
    ::UnityEngine::Vector3 NPHAFNPMMDF; // 0x4
    ::System::Int32 DDKMLPAPLPE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1006E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::UnityEngine::Vector3 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANESLICE_LGIIEBPAOMP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANESLICE_LGIIEBPAOMP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlaneSlice__LGIIEBPAOMP) == 0x14, "PlaneSlice__LGIIEBPAOMP size mismatch");
static_assert(offsetof(PlaneSlice__LGIIEBPAOMP, HBBBLAMDEFF) == 0x0, "PlaneSlice__LGIIEBPAOMP.HBBBLAMDEFF offset mismatch");
static_assert(offsetof(PlaneSlice__LGIIEBPAOMP, NPHAFNPMMDF) == 0x4, "PlaneSlice__LGIIEBPAOMP.NPHAFNPMMDF offset mismatch");
static_assert(offsetof(PlaneSlice__LGIIEBPAOMP, DDKMLPAPLPE) == 0x10, "PlaneSlice__LGIIEBPAOMP.DDKMLPAPLPE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
