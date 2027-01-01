#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ex/Exception.h"

#define LANJDEPOJNB_CTOR_OFFSET UNITYSDK_OFFSET(0x20E08790)
#define LANJDEPOJNB_MMKGLLKFHCH_OFFSET UNITYSDK_OFFSET(0x20E1AD60)

namespace offsets {
struct LANJDEPOJNB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46202u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E08790u;
    static constexpr ::std::uintptr_t kRva_MMKGLLKFHCH = 0x20E1AD60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LANJDEPOJNB_TypeDefinitionIndex = 46202u;
#pragma pack(push, 1)
class LANJDEPOJNB : public ::System::Exception {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E08790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LANJDEPOJNB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LANJDEPOJNB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MMKGLLKFHCH = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MMKGLLKFHCH { static constexpr ::std::uintptr_t rva = 0x20E1AD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMKGLLKFHCH"; using Fn = Fn_MMKGLLKFHCH; };
    static ::System::String* MMKGLLKFHCH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LANJDEPOJNB_MMKGLLKFHCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LANJDEPOJNB_MMKGLLKFHCH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LANJDEPOJNB) == 0x88, "LANJDEPOJNB size mismatch");
UNITYSDK_DIAG_POP
