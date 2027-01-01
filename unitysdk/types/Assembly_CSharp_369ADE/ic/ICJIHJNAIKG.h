#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ICJIHJNAIKG_CTOR_OFFSET UNITYSDK_OFFSET(0x179405F0)
#define ICJIHJNAIKG_EKBLGBCCLIC_OFFSET UNITYSDK_OFFSET(0x17940600)

namespace offsets {
struct ICJIHJNAIKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51205u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JKBNNHCAFMG = 0x10u;
    static constexpr ::std::size_t kField_JLKLHLAPFMA = 0x18u;
    static constexpr ::std::size_t kField_DNMOKEDMNGD = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179405F0u;
    static constexpr ::std::uintptr_t kRva_EKBLGBCCLIC = 0x17940600u;
    static constexpr int kSlot_EKBLGBCCLIC = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICJIHJNAIKG_TypeDefinitionIndex = 51205u;
#pragma pack(push, 1)
class ICJIHJNAIKG : public ::Il2CppObject {
public:
    ::System::Action* JKBNNHCAFMG; // 0x10
    ::System::Int32 JLKLHLAPFMA; // 0x18
    ::System::Int32 DNMOKEDMNGD; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Action*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179405F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICJIHJNAIKG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICJIHJNAIKG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EKBLGBCCLIC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EKBLGBCCLIC { static constexpr ::std::uintptr_t rva = 0x17940600u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EKBLGBCCLIC"; using Fn = Fn_EKBLGBCCLIC; };
    ::System::Boolean EKBLGBCCLIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICJIHJNAIKG_EKBLGBCCLIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICJIHJNAIKG_EKBLGBCCLIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EKBLGBCCLIC() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICJIHJNAIKG) == 0x20, "ICJIHJNAIKG size mismatch");
static_assert(offsetof(ICJIHJNAIKG, JKBNNHCAFMG) == 0x10, "ICJIHJNAIKG.JKBNNHCAFMG offset mismatch");
static_assert(offsetof(ICJIHJNAIKG, JLKLHLAPFMA) == 0x18, "ICJIHJNAIKG.JLKLHLAPFMA offset mismatch");
static_assert(offsetof(ICJIHJNAIKG, DNMOKEDMNGD) == 0x1C, "ICJIHJNAIKG.DNMOKEDMNGD offset mismatch");
UNITYSDK_DIAG_POP
