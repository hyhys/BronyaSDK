#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define APLFCCFDGEG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E879960)

namespace offsets {
struct APLFCCFDGEG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43549u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AADAFGFFODK = 0x10u;
    static constexpr ::std::size_t kField_BOKJJKFCFME = 0x18u;
    static constexpr ::std::size_t kField_EMLHCLFCCIC = 0x1Cu;
    static constexpr ::std::size_t kField_NALMBOOCCIN = 0x20u;
    static constexpr ::std::size_t kField_CIIFGAJONEF = 0x24u;
    static constexpr ::std::size_t kField_BGLBJCOOMGI = 0x28u;
    static constexpr ::std::size_t kField_LFMIBJBEFIE = 0x2Cu;
    static constexpr ::std::size_t kField_DFBBNFOPDHE = 0x2Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E879960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APLFCCFDGEG_TypeDefinitionIndex = 43549u;
#pragma pack(push, 1)
class APLFCCFDGEG : public ::Il2CppObject {
public:
    ::System::String* AADAFGFFODK; // 0x10
    ::System::UInt32 BOKJJKFCFME; // 0x18
    ::System::Int32 EMLHCLFCCIC; // 0x1C
    ::System::UInt32 NALMBOOCCIN; // 0x20
    ::System::Int32 CIIFGAJONEF; // 0x24
    ::System::UInt32 BGLBJCOOMGI; // 0x28
    ::System::Boolean LFMIBJBEFIE; // 0x2C
    ::System::Boolean DFBBNFOPDHE; // 0x2D
    ::std::uint8_t _tail_pad_0x2E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E879960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APLFCCFDGEG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APLFCCFDGEG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APLFCCFDGEG) == 0x30, "APLFCCFDGEG size mismatch");
static_assert(offsetof(APLFCCFDGEG, AADAFGFFODK) == 0x10, "APLFCCFDGEG.AADAFGFFODK offset mismatch");
static_assert(offsetof(APLFCCFDGEG, BOKJJKFCFME) == 0x18, "APLFCCFDGEG.BOKJJKFCFME offset mismatch");
static_assert(offsetof(APLFCCFDGEG, EMLHCLFCCIC) == 0x1C, "APLFCCFDGEG.EMLHCLFCCIC offset mismatch");
static_assert(offsetof(APLFCCFDGEG, NALMBOOCCIN) == 0x20, "APLFCCFDGEG.NALMBOOCCIN offset mismatch");
static_assert(offsetof(APLFCCFDGEG, CIIFGAJONEF) == 0x24, "APLFCCFDGEG.CIIFGAJONEF offset mismatch");
static_assert(offsetof(APLFCCFDGEG, BGLBJCOOMGI) == 0x28, "APLFCCFDGEG.BGLBJCOOMGI offset mismatch");
static_assert(offsetof(APLFCCFDGEG, LFMIBJBEFIE) == 0x2C, "APLFCCFDGEG.LFMIBJBEFIE offset mismatch");
static_assert(offsetof(APLFCCFDGEG, DFBBNFOPDHE) == 0x2D, "APLFCCFDGEG.DFBBNFOPDHE offset mismatch");
UNITYSDK_DIAG_POP
