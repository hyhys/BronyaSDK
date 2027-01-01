#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/li/LightInstanceID.h"

#define CBEBCHAFBCE_CTOR_OFFSET UNITYSDK_OFFSET(0xD7C1EC0)
#define CBEBCHAFBCE_CFKKENJPLFH_OFFSET UNITYSDK_OFFSET(0xD7C1ED0)

namespace offsets {
struct CBEBCHAFBCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51082u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFLPOOCDHDP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7C1EC0u;
    static constexpr ::std::uintptr_t kRva_CFKKENJPLFH = 0xD7C1ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CBEBCHAFBCE_TypeDefinitionIndex = 51082u;
#pragma pack(push, 1)
class CBEBCHAFBCE : public ::Il2CppObject {
public:
    ::System::String* LFLPOOCDHDP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7C1EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBEBCHAFBCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBEBCHAFBCE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CFKKENJPLFH = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_CFKKENJPLFH { static constexpr ::std::uintptr_t rva = 0xD7C1ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFKKENJPLFH"; using Fn = Fn_CFKKENJPLFH; };
    ::System::String* CFKKENJPLFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBEBCHAFBCE_CFKKENJPLFH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBEBCHAFBCE_CFKKENJPLFH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CBEBCHAFBCE) == 0x18, "CBEBCHAFBCE size mismatch");
static_assert(offsetof(CBEBCHAFBCE, LFLPOOCDHDP) == 0x10, "CBEBCHAFBCE.LFLPOOCDHDP offset mismatch");
UNITYSDK_DIAG_POP
