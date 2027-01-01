#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CHEDCKKCADH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA38B50)
#define CHEDCKKCADH_GAFAJGPHHEP_OFFSET UNITYSDK_OFFSET(0x1EA38950)

namespace offsets {
struct CHEDCKKCADH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45224u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA38B50u;
    static constexpr ::std::uintptr_t kRva_GAFAJGPHHEP = 0x1EA38950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHEDCKKCADH_TypeDefinitionIndex = 45224u;
#pragma pack(push, 1)
class CHEDCKKCADH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA38B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHEDCKKCADH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHEDCKKCADH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GAFAJGPHHEP = ::System::Boolean (*)(::Il2CppObject*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GAFAJGPHHEP { static constexpr ::std::uintptr_t rva = 0x1EA38950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAFAJGPHHEP"; using Fn = Fn_GAFAJGPHHEP; };
    static ::System::Boolean GAFAJGPHHEP(::Il2CppObject* a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHEDCKKCADH_GAFAJGPHHEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHEDCKKCADH_GAFAJGPHHEP_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHEDCKKCADH) == 0x10, "CHEDCKKCADH size mismatch");
UNITYSDK_DIAG_POP
