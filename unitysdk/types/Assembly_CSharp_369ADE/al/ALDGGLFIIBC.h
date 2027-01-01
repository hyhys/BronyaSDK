#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ALDGGLFIIBC_CTOR_OFFSET UNITYSDK_OFFSET(0x16D46740)
#define ALDGGLFIIBC_IABANBEHOBL_OFFSET UNITYSDK_OFFSET(0x16D46650)
#define ALDGGLFIIBC_ANGOMBFFLHD_OFFSET UNITYSDK_OFFSET(0x16D466A0)
#define ALDGGLFIIBC_LAENHPGOLAN_OFFSET UNITYSDK_OFFSET(0x16D466F0)

namespace offsets {
struct ALDGGLFIIBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54110u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D46740u;
    static constexpr ::std::uintptr_t kRva_IABANBEHOBL = 0x16D46650u;
    static constexpr int kSlot_IABANBEHOBL = 4;
    static constexpr ::std::uintptr_t kRva_ANGOMBFFLHD = 0x16D466A0u;
    static constexpr int kSlot_ANGOMBFFLHD = 5;
    static constexpr ::std::uintptr_t kRva_LAENHPGOLAN = 0x16D466F0u;
    static constexpr int kSlot_LAENHPGOLAN = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALDGGLFIIBC_TypeDefinitionIndex = 54110u;
#pragma pack(push, 1)
class ALDGGLFIIBC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D46740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDGGLFIIBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDGGLFIIBC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IABANBEHOBL = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IABANBEHOBL { static constexpr ::std::uintptr_t rva = 0x16D46650u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IABANBEHOBL"; using Fn = Fn_IABANBEHOBL; };
    ::System::Boolean IABANBEHOBL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDGGLFIIBC_IABANBEHOBL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDGGLFIIBC_IABANBEHOBL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IABANBEHOBL(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ANGOMBFFLHD = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ANGOMBFFLHD { static constexpr ::std::uintptr_t rva = 0x16D466A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ANGOMBFFLHD"; using Fn = Fn_ANGOMBFFLHD; };
    ::System::Boolean ANGOMBFFLHD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDGGLFIIBC_ANGOMBFFLHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDGGLFIIBC_ANGOMBFFLHD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ANGOMBFFLHD(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_LAENHPGOLAN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LAENHPGOLAN { static constexpr ::std::uintptr_t rva = 0x16D466F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LAENHPGOLAN"; using Fn = Fn_LAENHPGOLAN; };
    ::System::Void LAENHPGOLAN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDGGLFIIBC_LAENHPGOLAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDGGLFIIBC_LAENHPGOLAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LAENHPGOLAN(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALDGGLFIIBC) == 0x10, "ALDGGLFIIBC size mismatch");
UNITYSDK_DIAG_POP
