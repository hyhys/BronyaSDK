#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KAPJPNPIEBP_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0DB1C0)
#define KAPJPNPIEBP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0DB050)

namespace offsets {
struct KAPJPNPIEBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15838u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BHGKDNAPGOC = 0x10u;
    static constexpr ::std::size_t kField_NMMKHFIFPEJ = 0x18u;
    static constexpr ::std::size_t kField_ALNDEGPBMLI = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F0DB1C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F0DB050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KAPJPNPIEBP_TypeDefinitionIndex = 15838u;
#pragma pack(push, 1)
class KAPJPNPIEBP : public ::Il2CppObject {
public:
    ::System::String* BHGKDNAPGOC; // 0x10
    ::System::UInt32 NMMKHFIFPEJ; // 0x18
    ::System::UInt32 ALNDEGPBMLI; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F0DB1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAPJPNPIEBP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAPJPNPIEBP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::KAPJPNPIEBP**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F0DB050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::KAPJPNPIEBP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAPJPNPIEBP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KAPJPNPIEBP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAPJPNPIEBP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KAPJPNPIEBP) == 0x20, "KAPJPNPIEBP size mismatch");
static_assert(offsetof(KAPJPNPIEBP, BHGKDNAPGOC) == 0x10, "KAPJPNPIEBP.BHGKDNAPGOC offset mismatch");
static_assert(offsetof(KAPJPNPIEBP, NMMKHFIFPEJ) == 0x18, "KAPJPNPIEBP.NMMKHFIFPEJ offset mismatch");
static_assert(offsetof(KAPJPNPIEBP, ALNDEGPBMLI) == 0x1C, "KAPJPNPIEBP.ALNDEGPBMLI offset mismatch");
UNITYSDK_DIAG_POP
