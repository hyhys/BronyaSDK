#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NMHBFNBMFIH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E987590)

namespace offsets {
struct NMHBFNBMFIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43608u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PIFAKJFLGFH = 0x10u;
    static constexpr ::std::size_t kField_FHHPOLAMHDB = 0x11u;
    static constexpr ::std::size_t kField_PJJDMBCIBDM = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E987590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NMHBFNBMFIH_TypeDefinitionIndex = 43608u;
#pragma pack(push, 1)
class NMHBFNBMFIH : public ::Il2CppObject {
public:
    ::System::Boolean PIFAKJFLGFH; // 0x10
    ::System::Boolean FHHPOLAMHDB; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::System::UInt32 PJJDMBCIBDM; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E987590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMHBFNBMFIH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMHBFNBMFIH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NMHBFNBMFIH) == 0x18, "NMHBFNBMFIH size mismatch");
static_assert(offsetof(NMHBFNBMFIH, PIFAKJFLGFH) == 0x10, "NMHBFNBMFIH.PIFAKJFLGFH offset mismatch");
static_assert(offsetof(NMHBFNBMFIH, FHHPOLAMHDB) == 0x11, "NMHBFNBMFIH.FHHPOLAMHDB offset mismatch");
static_assert(offsetof(NMHBFNBMFIH, PJJDMBCIBDM) == 0x14, "NMHBFNBMFIH.PJJDMBCIBDM offset mismatch");
UNITYSDK_DIAG_POP
