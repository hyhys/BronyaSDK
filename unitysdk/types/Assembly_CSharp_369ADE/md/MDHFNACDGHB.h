#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MDHFNACDGHB_CTOR_OFFSET UNITYSDK_OFFSET(0xC8D6120)
#define MDHFNACDGHB_CCPGCKJDFAK_OFFSET UNITYSDK_OFFSET(0xC8D6070)

namespace offsets {
struct MDHFNACDGHB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51011u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8D6120u;
    static constexpr ::std::uintptr_t kRva_CCPGCKJDFAK = 0xC8D6070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDHFNACDGHB_TypeDefinitionIndex = 51011u;
#pragma pack(push, 1)
class MDHFNACDGHB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8D6120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHFNACDGHB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHFNACDGHB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CCPGCKJDFAK = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CCPGCKJDFAK { static constexpr ::std::uintptr_t rva = 0xC8D6070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCPGCKJDFAK"; using Fn = Fn_CCPGCKJDFAK; };
    static ::System::String* CCPGCKJDFAK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHFNACDGHB_CCPGCKJDFAK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHFNACDGHB_CCPGCKJDFAK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDHFNACDGHB) == 0x10, "MDHFNACDGHB size mismatch");
UNITYSDK_DIAG_POP
