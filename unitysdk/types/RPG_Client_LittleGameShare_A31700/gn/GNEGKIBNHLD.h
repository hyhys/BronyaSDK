#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GNEGKIBNHLD_CTOR_OFFSET UNITYSDK_OFFSET(0x1E60CB70)
#define GNEGKIBNHLD_PPCHPMFPHJA_OFFSET UNITYSDK_OFFSET(0x1E5DF8B0)
#define GNEGKIBNHLD_CHCHMLMONJO_OFFSET UNITYSDK_OFFSET(0x1E5E06D0)
#define GNEGKIBNHLD_BDFPECFMJAB_OFFSET UNITYSDK_OFFSET(0x1E60CC40)

namespace offsets {
struct GNEGKIBNHLD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38080u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FLMODBLFAGD = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_JCDFGOGAPCC = 0x20u;
    static constexpr ::std::size_t kField_HAEOILBDBLB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E60CB70u;
    static constexpr ::std::uintptr_t kRva_PPCHPMFPHJA = 0x1E5DF8B0u;
    static constexpr ::std::uintptr_t kRva_CHCHMLMONJO = 0x1E5E06D0u;
    static constexpr ::std::uintptr_t kRva_BDFPECFMJAB = 0x1E60CC40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNEGKIBNHLD_TypeDefinitionIndex = 38080u;
#pragma pack(push, 1)
class GNEGKIBNHLD : public ::Il2CppObject {
public:
    ::BPHJOOGJPKD* FLMODBLFAGD; // 0x10
    ::AIMNKMEFBKE* EEFMDEHLLFI; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::IJFIHJJPHNA*>* JCDFGOGAPCC; // 0x20
    ::Il2CppList<::IJFIHJJPHNA*>* HAEOILBDBLB; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BPHJOOGJPKD*, ::AIMNKMEFBKE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E60CB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BPHJOOGJPKD* a1, ::AIMNKMEFBKE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNEGKIBNHLD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BPHJOOGJPKD*, ::AIMNKMEFBKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNEGKIBNHLD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PPCHPMFPHJA = ::IJFIHJJPHNA* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PPCHPMFPHJA { static constexpr ::std::uintptr_t rva = 0x1E5DF8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPCHPMFPHJA"; using Fn = Fn_PPCHPMFPHJA; };
    ::IJFIHJJPHNA* PPCHPMFPHJA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNEGKIBNHLD_PPCHPMFPHJA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IJFIHJJPHNA* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNEGKIBNHLD_PPCHPMFPHJA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CHCHMLMONJO = ::Il2CppList<::IJFIHJJPHNA*>* (*)(void*, const ::MethodInfo*);
    struct Hook_CHCHMLMONJO { static constexpr ::std::uintptr_t rva = 0x1E5E06D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHCHMLMONJO"; using Fn = Fn_CHCHMLMONJO; };
    ::Il2CppList<::IJFIHJJPHNA*>* CHCHMLMONJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNEGKIBNHLD_CHCHMLMONJO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::IJFIHJJPHNA*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNEGKIBNHLD_CHCHMLMONJO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BDFPECFMJAB = ::CJCHKDLALDN* (*)(void*, ::JIHILNOBAPH*, const ::MethodInfo*);
    struct Hook_BDFPECFMJAB { static constexpr ::std::uintptr_t rva = 0x1E60CC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDFPECFMJAB"; using Fn = Fn_BDFPECFMJAB; };
    ::CJCHKDLALDN* BDFPECFMJAB(::JIHILNOBAPH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNEGKIBNHLD_BDFPECFMJAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CJCHKDLALDN* (*)(void*, ::JIHILNOBAPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNEGKIBNHLD_BDFPECFMJAB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNEGKIBNHLD) == 0x30, "GNEGKIBNHLD size mismatch");
static_assert(offsetof(GNEGKIBNHLD, FLMODBLFAGD) == 0x10, "GNEGKIBNHLD.FLMODBLFAGD offset mismatch");
static_assert(offsetof(GNEGKIBNHLD, EEFMDEHLLFI) == 0x18, "GNEGKIBNHLD.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(GNEGKIBNHLD, JCDFGOGAPCC) == 0x20, "GNEGKIBNHLD.JCDFGOGAPCC offset mismatch");
static_assert(offsetof(GNEGKIBNHLD, HAEOILBDBLB) == 0x28, "GNEGKIBNHLD.HAEOILBDBLB offset mismatch");
UNITYSDK_DIAG_POP
