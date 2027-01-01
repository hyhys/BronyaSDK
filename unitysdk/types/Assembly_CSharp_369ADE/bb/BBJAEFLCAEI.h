#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"

#define BBJAEFLCAEI_CTOR_OFFSET UNITYSDK_OFFSET(0x17970A40)
#define BBJAEFLCAEI_NJJIFIKEPGM_OFFSET UNITYSDK_OFFSET(0x179709C0)

namespace offsets {
struct BBJAEFLCAEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77105u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17970A40u;
    static constexpr ::std::uintptr_t kRva_NJJIFIKEPGM = 0x179709C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBJAEFLCAEI_TypeDefinitionIndex = 77105u;
#pragma pack(push, 1)
class BBJAEFLCAEI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17970A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBJAEFLCAEI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBJAEFLCAEI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NJJIFIKEPGM = ::System::Single (*)(::UnityEngine::Matrix4x4, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NJJIFIKEPGM { static constexpr ::std::uintptr_t rva = 0x179709C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJJIFIKEPGM"; using Fn = Fn_NJJIFIKEPGM; };
    static ::System::Single NJJIFIKEPGM(::UnityEngine::Matrix4x4 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBJAEFLCAEI_NJJIFIKEPGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Matrix4x4, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBJAEFLCAEI_NJJIFIKEPGM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BBJAEFLCAEI) == 0x10, "BBJAEFLCAEI size mismatch");
UNITYSDK_DIAG_POP
