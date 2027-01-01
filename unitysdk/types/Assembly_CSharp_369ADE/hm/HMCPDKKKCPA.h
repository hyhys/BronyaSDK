#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HMCPDKKKCPA_CTOR_OFFSET UNITYSDK_OFFSET(0x178536D0)
#define HMCPDKKKCPA_CLEAR_OFFSET UNITYSDK_OFFSET(0x17853450)

namespace offsets {
struct HMCPDKKKCPA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55794u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BHCFEGGELJF = 0x10u;
    static constexpr ::std::size_t kField_FEADGLLKKOL = 0x18u;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x20u;
    static constexpr ::std::size_t kField_CAGCHKJHMPD = 0x28u;
    static constexpr ::std::size_t kField_BFNHBJAGMJK = 0x2Cu;
    static constexpr ::std::size_t kField_MMGCACMNDMP = 0x30u;
    static constexpr ::std::size_t kField_ECODFMEBEDK = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178536D0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x17853450u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMCPDKKKCPA_TypeDefinitionIndex = 55794u;
#pragma pack(push, 1)
class HMCPDKKKCPA : public ::Il2CppObject {
public:
    ::Il2CppObject* BHCFEGGELJF; // 0x10
    ::Il2CppObject* FEADGLLKKOL; // 0x18
    ::RPG::GameCore::LightningStrikeAreaConfig* EABKOHGCHFP; // 0x20
    ::System::Boolean CAGCHKJHMPD; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::UInt32 BFNHBJAGMJK; // 0x2C
    ::System::Single MMGCACMNDMP; // 0x30
    ::System::UInt32 ECODFMEBEDK; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178536D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMCPDKKKCPA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMCPDKKKCPA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x17853450u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMCPDKKKCPA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMCPDKKKCPA_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMCPDKKKCPA) == 0x38, "HMCPDKKKCPA size mismatch");
static_assert(offsetof(HMCPDKKKCPA, BHCFEGGELJF) == 0x10, "HMCPDKKKCPA.BHCFEGGELJF offset mismatch");
static_assert(offsetof(HMCPDKKKCPA, FEADGLLKKOL) == 0x18, "HMCPDKKKCPA.FEADGLLKKOL offset mismatch");
static_assert(offsetof(HMCPDKKKCPA, EABKOHGCHFP) == 0x20, "HMCPDKKKCPA.EABKOHGCHFP offset mismatch");
static_assert(offsetof(HMCPDKKKCPA, CAGCHKJHMPD) == 0x28, "HMCPDKKKCPA.CAGCHKJHMPD offset mismatch");
static_assert(offsetof(HMCPDKKKCPA, BFNHBJAGMJK) == 0x2C, "HMCPDKKKCPA.BFNHBJAGMJK offset mismatch");
static_assert(offsetof(HMCPDKKKCPA, MMGCACMNDMP) == 0x30, "HMCPDKKKCPA.MMGCACMNDMP offset mismatch");
static_assert(offsetof(HMCPDKKKCPA, ECODFMEBEDK) == 0x34, "HMCPDKKKCPA.ECODFMEBEDK offset mismatch");
UNITYSDK_DIAG_POP
