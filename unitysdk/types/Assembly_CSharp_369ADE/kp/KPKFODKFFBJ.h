#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KPKFODKFFBJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC582D50)
#define KPKFODKFFBJ_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0xC582D60)
#define KPKFODKFFBJ_DDKJIMBJBMH_OFFSET UNITYSDK_OFFSET(0xC5830D0)

namespace offsets {
struct KPKFODKFFBJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86147u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DGCHMBNAKBJ = 0x10u;
    static constexpr ::std::size_t kField_ENHJNFHIKJA = 0x18u;
    static constexpr ::std::size_t kField_JAPBDCBHCKN = 0x20u;
    static constexpr ::std::size_t kField_DOFJLCMOJML = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC582D50u;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0xC582D60u;
    static constexpr ::std::uintptr_t kRva_DDKJIMBJBMH = 0xC5830D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPKFODKFFBJ_TypeDefinitionIndex = 86147u;
#pragma pack(push, 1)
class KPKFODKFFBJ : public ::Il2CppObject {
public:
    ::Il2CppArray<::FFONOALGDAG*>* DGCHMBNAKBJ; // 0x10
    ::CCPMBMBJFIB* ENHJNFHIKJA; // 0x18
    ::Il2CppArray<::FFONOALGDAG*>* JAPBDCBHCKN; // 0x20
    ::System::Boolean DOFJLCMOJML; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CCPMBMBJFIB*, ::Il2CppArray<::FFONOALGDAG*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC582D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CCPMBMBJFIB* a1, ::Il2CppArray<::FFONOALGDAG*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPKFODKFFBJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCPMBMBJFIB*, ::Il2CppArray<::FFONOALGDAG*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPKFODKFFBJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0xC582D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Void OINBDMGFFJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPKFODKFFBJ_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPKFODKFFBJ_OINBDMGFFJL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DDKJIMBJBMH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DDKJIMBJBMH { static constexpr ::std::uintptr_t rva = 0xC5830D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDKJIMBJBMH"; using Fn = Fn_DDKJIMBJBMH; };
    ::System::Void DDKJIMBJBMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPKFODKFFBJ_DDKJIMBJBMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPKFODKFFBJ_DDKJIMBJBMH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPKFODKFFBJ) == 0x30, "KPKFODKFFBJ size mismatch");
static_assert(offsetof(KPKFODKFFBJ, DGCHMBNAKBJ) == 0x10, "KPKFODKFFBJ.DGCHMBNAKBJ offset mismatch");
static_assert(offsetof(KPKFODKFFBJ, ENHJNFHIKJA) == 0x18, "KPKFODKFFBJ.ENHJNFHIKJA offset mismatch");
static_assert(offsetof(KPKFODKFFBJ, JAPBDCBHCKN) == 0x20, "KPKFODKFFBJ.JAPBDCBHCKN offset mismatch");
static_assert(offsetof(KPKFODKFFBJ, DOFJLCMOJML) == 0x28, "KPKFODKFFBJ.DOFJLCMOJML offset mismatch");
UNITYSDK_DIAG_POP
