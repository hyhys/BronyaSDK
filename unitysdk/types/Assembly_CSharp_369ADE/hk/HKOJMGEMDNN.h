#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HKOJMGEMDNN_CTOR_OFFSET UNITYSDK_OFFSET(0x178264C0)

namespace offsets {
struct HKOJMGEMDNN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58416u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FEHABNJEENK = 0x10u;
    static constexpr ::std::size_t kField_PPOPFNPICJA = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178264C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKOJMGEMDNN_TypeDefinitionIndex = 58416u;
#pragma pack(push, 1)
class HKOJMGEMDNN : public ::Il2CppObject {
public:
    ::System::UInt32 FEHABNJEENK; // 0x10
    ::System::UInt32 PPOPFNPICJA; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178264C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKOJMGEMDNN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKOJMGEMDNN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKOJMGEMDNN) == 0x18, "HKOJMGEMDNN size mismatch");
static_assert(offsetof(HKOJMGEMDNN, FEHABNJEENK) == 0x10, "HKOJMGEMDNN.FEHABNJEENK offset mismatch");
static_assert(offsetof(HKOJMGEMDNN, PPOPFNPICJA) == 0x14, "HKOJMGEMDNN.PPOPFNPICJA offset mismatch");
UNITYSDK_DIAG_POP
