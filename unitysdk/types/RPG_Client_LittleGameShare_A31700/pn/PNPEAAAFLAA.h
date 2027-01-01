#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PNPEAAAFLAA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7BC7D0)
#define PNPEAAAFLAA_ALJIOCDBMKO_OFFSET UNITYSDK_OFFSET(0x1E7BC770)

namespace offsets {
struct PNPEAAAFLAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37785u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FECDAFJNJDK = 0x10u;
    static constexpr ::std::size_t kField_BAJALIKAKJD = 0x14u;
    static constexpr ::std::size_t kField_ADFAKNJIAPJ = 0x18u;
    static constexpr ::std::size_t kField_MNMBCFEIIFC = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7BC7D0u;
    static constexpr ::std::uintptr_t kRva_ALJIOCDBMKO = 0x1E7BC770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNPEAAAFLAA_TypeDefinitionIndex = 37785u;
#pragma pack(push, 1)
class PNPEAAAFLAA : public ::Il2CppObject {
public:
    ::System::UInt32 FECDAFJNJDK; // 0x10
    ::System::UInt32 BAJALIKAKJD; // 0x14
    ::System::UInt32 ADFAKNJIAPJ; // 0x18
    ::System::UInt32 MNMBCFEIIFC; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7BC7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNPEAAAFLAA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNPEAAAFLAA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALJIOCDBMKO = ::System::Void (*)(void*, ::PNPEAAAFLAA*, const ::MethodInfo*);
    struct Hook_ALJIOCDBMKO { static constexpr ::std::uintptr_t rva = 0x1E7BC770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJIOCDBMKO"; using Fn = Fn_ALJIOCDBMKO; };
    ::System::Void ALJIOCDBMKO(::PNPEAAAFLAA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNPEAAAFLAA_ALJIOCDBMKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PNPEAAAFLAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNPEAAAFLAA_ALJIOCDBMKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNPEAAAFLAA) == 0x20, "PNPEAAAFLAA size mismatch");
static_assert(offsetof(PNPEAAAFLAA, FECDAFJNJDK) == 0x10, "PNPEAAAFLAA.FECDAFJNJDK offset mismatch");
static_assert(offsetof(PNPEAAAFLAA, BAJALIKAKJD) == 0x14, "PNPEAAAFLAA.BAJALIKAKJD offset mismatch");
static_assert(offsetof(PNPEAAAFLAA, ADFAKNJIAPJ) == 0x18, "PNPEAAAFLAA.ADFAKNJIAPJ offset mismatch");
static_assert(offsetof(PNPEAAAFLAA, MNMBCFEIIFC) == 0x1C, "PNPEAAAFLAA.MNMBCFEIIFC offset mismatch");
UNITYSDK_DIAG_POP
