#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CEGFCKKCEHM_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA31710)

namespace offsets {
struct CEGFCKKCEHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44558u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IEAMLFEGOEG = 0x10u;
    static constexpr ::std::size_t kField_ABHOBELFLJC = 0x11u;
    static constexpr ::std::size_t kField_DABEFMAGJLD = 0x12u;
    static constexpr ::std::size_t kField_AIBPPOEIHLD = 0x13u;
    static constexpr ::std::size_t kField_IJACLNBDMEN = 0x14u;
    static constexpr ::std::size_t kField_KDMKIHLMOBN = 0x15u;
    static constexpr ::std::size_t kField_INLDKKJGLIG = 0x16u;
    static constexpr ::std::size_t kField_JPIJBFIMPKM = 0x17u;
    static constexpr ::std::size_t kField_CFBHMEKHNBL = 0x18u;
    static constexpr ::std::size_t kField_AKLBONNKHFK = 0x19u;
    static constexpr ::std::size_t kField_COIIENEOGAE = 0x1Au;
    static constexpr ::std::size_t kField_PGGKKFDNKKL = 0x1Bu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA31710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEGFCKKCEHM_TypeDefinitionIndex = 44558u;
#pragma pack(push, 1)
class CEGFCKKCEHM : public ::Il2CppObject {
public:
    ::System::Boolean IEAMLFEGOEG; // 0x10
    ::System::Boolean ABHOBELFLJC; // 0x11
    ::System::Boolean DABEFMAGJLD; // 0x12
    ::System::Boolean AIBPPOEIHLD; // 0x13
    ::System::Boolean IJACLNBDMEN; // 0x14
    ::System::Boolean KDMKIHLMOBN; // 0x15
    ::System::Boolean INLDKKJGLIG; // 0x16
    ::System::Boolean JPIJBFIMPKM; // 0x17
    ::System::Boolean CFBHMEKHNBL; // 0x18
    ::System::Boolean AKLBONNKHFK; // 0x19
    ::System::Boolean COIIENEOGAE; // 0x1A
    ::System::Boolean PGGKKFDNKKL; // 0x1B
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA31710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEGFCKKCEHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEGFCKKCEHM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEGFCKKCEHM) == 0x20, "CEGFCKKCEHM size mismatch");
static_assert(offsetof(CEGFCKKCEHM, IEAMLFEGOEG) == 0x10, "CEGFCKKCEHM.IEAMLFEGOEG offset mismatch");
static_assert(offsetof(CEGFCKKCEHM, ABHOBELFLJC) == 0x11, "CEGFCKKCEHM.ABHOBELFLJC offset mismatch");
static_assert(offsetof(CEGFCKKCEHM, DABEFMAGJLD) == 0x12, "CEGFCKKCEHM.DABEFMAGJLD offset mismatch");
static_assert(offsetof(CEGFCKKCEHM, AIBPPOEIHLD) == 0x13, "CEGFCKKCEHM.AIBPPOEIHLD offset mismatch");
static_assert(offsetof(CEGFCKKCEHM, IJACLNBDMEN) == 0x14, "CEGFCKKCEHM.IJACLNBDMEN offset mismatch");
static_assert(offsetof(CEGFCKKCEHM, KDMKIHLMOBN) == 0x15, "CEGFCKKCEHM.KDMKIHLMOBN offset mismatch");
static_assert(offsetof(CEGFCKKCEHM, INLDKKJGLIG) == 0x16, "CEGFCKKCEHM.INLDKKJGLIG offset mismatch");
static_assert(offsetof(CEGFCKKCEHM, JPIJBFIMPKM) == 0x17, "CEGFCKKCEHM.JPIJBFIMPKM offset mismatch");
static_assert(offsetof(CEGFCKKCEHM, CFBHMEKHNBL) == 0x18, "CEGFCKKCEHM.CFBHMEKHNBL offset mismatch");
static_assert(offsetof(CEGFCKKCEHM, AKLBONNKHFK) == 0x19, "CEGFCKKCEHM.AKLBONNKHFK offset mismatch");
static_assert(offsetof(CEGFCKKCEHM, COIIENEOGAE) == 0x1A, "CEGFCKKCEHM.COIIENEOGAE offset mismatch");
static_assert(offsetof(CEGFCKKCEHM, PGGKKFDNKKL) == 0x1B, "CEGFCKKCEHM.PGGKKFDNKKL offset mismatch");
UNITYSDK_DIAG_POP
