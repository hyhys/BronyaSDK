#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define CPBDANBHPBE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD96DB0)
#define CPBDANBHPBE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD96D70)
#define CPBDANBHPBE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD96DC0)

namespace offsets {
struct CPBDANBHPBE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22767u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JIJCAMIBONC = 0x18u;
    static constexpr ::std::size_t kField_DLAIEOKGOIH = 0x20u;
    static constexpr ::std::size_t kField_FDMIEICBBNB = 0x28u;
    static constexpr ::std::size_t kField_ICGACGKHFEO = 0x2Cu;
    static constexpr ::std::size_t kField_ALDHGDKEMNL = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD96DB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD96D70u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD96DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPBDANBHPBE_TypeDefinitionIndex = 22767u;
#pragma pack(push, 1)
class CPBDANBHPBE : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::System::UInt32>* JIJCAMIBONC; // 0x18
    ::Il2CppArray<::System::UInt32>* DLAIEOKGOIH; // 0x20
    ::System::UInt32 FDMIEICBBNB; // 0x28
    ::System::UInt32 ICGACGKHFEO; // 0x2C
    ::System::UInt32 ALDHGDKEMNL; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD96DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPBDANBHPBE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPBDANBHPBE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::CPBDANBHPBE**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD96D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::CPBDANBHPBE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPBDANBHPBE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CPBDANBHPBE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPBDANBHPBE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::CPBDANBHPBE*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD96DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::CPBDANBHPBE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPBDANBHPBE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CPBDANBHPBE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPBDANBHPBE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPBDANBHPBE) == 0x38, "CPBDANBHPBE size mismatch");
static_assert(offsetof(CPBDANBHPBE, JIJCAMIBONC) == 0x18, "CPBDANBHPBE.JIJCAMIBONC offset mismatch");
static_assert(offsetof(CPBDANBHPBE, DLAIEOKGOIH) == 0x20, "CPBDANBHPBE.DLAIEOKGOIH offset mismatch");
static_assert(offsetof(CPBDANBHPBE, FDMIEICBBNB) == 0x28, "CPBDANBHPBE.FDMIEICBBNB offset mismatch");
static_assert(offsetof(CPBDANBHPBE, ICGACGKHFEO) == 0x2C, "CPBDANBHPBE.ICGACGKHFEO offset mismatch");
static_assert(offsetof(CPBDANBHPBE, ALDHGDKEMNL) == 0x30, "CPBDANBHPBE.ALDHGDKEMNL offset mismatch");
UNITYSDK_DIAG_POP
