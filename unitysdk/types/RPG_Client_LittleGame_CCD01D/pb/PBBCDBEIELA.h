#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PBBCDBEIELA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9C20E0)

namespace offsets {
struct PBBCDBEIELA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45514u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HADOLNPFLHG = 0x10u;
    static constexpr ::std::size_t kField_BJGAMICBIGO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9C20E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PBBCDBEIELA_TypeDefinitionIndex = 45514u;
#pragma pack(push, 1)
class PBBCDBEIELA : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::UnityEngine::Vector3>* HADOLNPFLHG; // 0x10
    ::Il2CppDictionary<::System::String*, ::System::String*>* BJGAMICBIGO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9C20E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBBCDBEIELA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBBCDBEIELA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PBBCDBEIELA) == 0x20, "PBBCDBEIELA size mismatch");
static_assert(offsetof(PBBCDBEIELA, HADOLNPFLHG) == 0x10, "PBBCDBEIELA.HADOLNPFLHG offset mismatch");
static_assert(offsetof(PBBCDBEIELA, BJGAMICBIGO) == 0x18, "PBBCDBEIELA.BJGAMICBIGO offset mismatch");
UNITYSDK_DIAG_POP
