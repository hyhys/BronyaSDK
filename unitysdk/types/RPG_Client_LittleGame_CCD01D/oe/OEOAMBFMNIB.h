#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define OEOAMBFMNIB_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9A1710)

namespace offsets {
struct OEOAMBFMNIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44877u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFHGFAJNCJE = 0x10u;
    static constexpr ::std::size_t kField_ELFOPLGBFDK = 0x18u;
    static constexpr ::std::size_t kField_LPCHCNJBNGD = 0x19u;
    static constexpr ::std::size_t kField_CNCCBDOMOAO = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9A1710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEOAMBFMNIB_TypeDefinitionIndex = 44877u;
#pragma pack(push, 1)
class OEOAMBFMNIB : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::Boolean>* OFHGFAJNCJE; // 0x10
    ::System::Boolean ELFOPLGBFDK; // 0x18
    ::System::Boolean LPCHCNJBNGD; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::UnityEngine::Vector3 CNCCBDOMOAO; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9A1710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEOAMBFMNIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEOAMBFMNIB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEOAMBFMNIB) == 0x28, "OEOAMBFMNIB size mismatch");
static_assert(offsetof(OEOAMBFMNIB, OFHGFAJNCJE) == 0x10, "OEOAMBFMNIB.OFHGFAJNCJE offset mismatch");
static_assert(offsetof(OEOAMBFMNIB, ELFOPLGBFDK) == 0x18, "OEOAMBFMNIB.ELFOPLGBFDK offset mismatch");
static_assert(offsetof(OEOAMBFMNIB, LPCHCNJBNGD) == 0x19, "OEOAMBFMNIB.LPCHCNJBNGD offset mismatch");
static_assert(offsetof(OEOAMBFMNIB, CNCCBDOMOAO) == 0x1C, "OEOAMBFMNIB.CNCCBDOMOAO offset mismatch");
UNITYSDK_DIAG_POP
