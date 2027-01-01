#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kd/KDLEIHJGDAP.h"

#define AFICBNLKBAB_CTOR_OFFSET UNITYSDK_OFFSET(0xDAA7890)
#define AFICBNLKBAB_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0xDAA7110)
#define AFICBNLKBAB_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xDAA71A0)

namespace offsets {
struct AFICBNLKBAB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63648u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CBKHOKHCDEN = 0x20u;
    static constexpr ::std::size_t kField_MPCCEKCBPLD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAA7890u;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0xDAA7110u;
    static constexpr int kSlot_DAMDMJJKLON = 5;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0xDAA71A0u;
    static constexpr int kSlot_LJOLGCNKIEH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFICBNLKBAB_TypeDefinitionIndex = 63648u;
#pragma pack(push, 1)
class AFICBNLKBAB : public ::KDLEIHJGDAP {
public:
    ::System::String* CBKHOKHCDEN; // 0x20
    ::System::Int32 MPCCEKCBPLD; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAA7890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFICBNLKBAB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFICBNLKBAB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0xDAA7110u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFICBNLKBAB_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFICBNLKBAB_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0xDAA71A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFICBNLKBAB_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFICBNLKBAB_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LJOLGCNKIEH(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFICBNLKBAB) == 0x30, "AFICBNLKBAB size mismatch");
static_assert(offsetof(AFICBNLKBAB, CBKHOKHCDEN) == 0x20, "AFICBNLKBAB.CBKHOKHCDEN offset mismatch");
static_assert(offsetof(AFICBNLKBAB, MPCCEKCBPLD) == 0x28, "AFICBNLKBAB.MPCCEKCBPLD offset mismatch");
UNITYSDK_DIAG_POP
