#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define FORCESETMASTERTEXTURELIMIT_CTOR_OFFSET UNITYSDK_OFFSET(0x17366970)
#define FORCESETMASTERTEXTURELIMIT_GIFENDBHOIH_OFFSET UNITYSDK_OFFSET(0x17366920)

namespace offsets {
struct ForceSetMasterTextureLimit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49464u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17366970u;
    static constexpr ::std::uintptr_t kRva_GIFENDBHOIH = 0x17366920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ForceSetMasterTextureLimit_TypeDefinitionIndex = 49464u;
#pragma pack(push, 1)
class ForceSetMasterTextureLimit : public ::UnityEngine::MonoBehaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17366970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FORCESETMASTERTEXTURELIMIT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FORCESETMASTERTEXTURELIMIT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GIFENDBHOIH = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GIFENDBHOIH { static constexpr ::std::uintptr_t rva = 0x17366920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIFENDBHOIH"; using Fn = Fn_GIFENDBHOIH; };
    ::System::Void GIFENDBHOIH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FORCESETMASTERTEXTURELIMIT_GIFENDBHOIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FORCESETMASTERTEXTURELIMIT_GIFENDBHOIH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ForceSetMasterTextureLimit) == 0x18, "ForceSetMasterTextureLimit size mismatch");
UNITYSDK_DIAG_POP
