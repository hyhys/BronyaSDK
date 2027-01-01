#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HNDLHMEPDMG_EAABANOLELA_CTOR_OFFSET UNITYSDK_OFFSET(0x1786FC70)

namespace offsets {
struct HNDLHMEPDMG__EAABANOLELA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74698u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ILLEKIIHHDE = 0x10u;
    static constexpr ::std::size_t kField_MNOFFAGDOFO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1786FC70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNDLHMEPDMG__EAABANOLELA_TypeDefinitionIndex = 74698u;
#pragma pack(push, 1)
class HNDLHMEPDMG__EAABANOLELA : public ::Il2CppObject {
public:
    ::Il2CppObject* ILLEKIIHHDE; // 0x10
    ::Il2CppObject* MNOFFAGDOFO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1786FC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNDLHMEPDMG_EAABANOLELA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNDLHMEPDMG_EAABANOLELA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNDLHMEPDMG__EAABANOLELA) == 0x20, "HNDLHMEPDMG__EAABANOLELA size mismatch");
static_assert(offsetof(HNDLHMEPDMG__EAABANOLELA, ILLEKIIHHDE) == 0x10, "HNDLHMEPDMG__EAABANOLELA.ILLEKIIHHDE offset mismatch");
static_assert(offsetof(HNDLHMEPDMG__EAABANOLELA, MNOFFAGDOFO) == 0x18, "HNDLHMEPDMG__EAABANOLELA.MNOFFAGDOFO offset mismatch");
UNITYSDK_DIAG_POP
