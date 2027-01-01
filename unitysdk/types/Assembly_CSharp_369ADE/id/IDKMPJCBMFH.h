#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IDKMPJCBMFH_CTOR_OFFSET UNITYSDK_OFFSET(0x179CB650)

namespace offsets {
struct IDKMPJCBMFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85262u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HNEOOKPBCNK = 0x10u;
    static constexpr ::std::size_t kField_GNDCCBNILML = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179CB650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDKMPJCBMFH_TypeDefinitionIndex = 85262u;
#pragma pack(push, 1)
class IDKMPJCBMFH : public ::Il2CppObject {
public:
    ::EAHCLJPMCIG* HNEOOKPBCNK; // 0x10
    ::System::Boolean GNDCCBNILML; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EAHCLJPMCIG*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179CB650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EAHCLJPMCIG* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDKMPJCBMFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EAHCLJPMCIG*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDKMPJCBMFH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDKMPJCBMFH) == 0x20, "IDKMPJCBMFH size mismatch");
static_assert(offsetof(IDKMPJCBMFH, HNEOOKPBCNK) == 0x10, "IDKMPJCBMFH.HNEOOKPBCNK offset mismatch");
static_assert(offsetof(IDKMPJCBMFH, GNDCCBNILML) == 0x18, "IDKMPJCBMFH.GNDCCBNILML offset mismatch");
UNITYSDK_DIAG_POP
