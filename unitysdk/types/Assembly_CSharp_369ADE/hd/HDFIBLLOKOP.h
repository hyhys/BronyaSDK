#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ff/FFPAFGCOKHK.h"

#define HDFIBLLOKOP_CTOR_OFFSET UNITYSDK_OFFSET(0x176E2970)
#define HDFIBLLOKOP_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0x176E26E0)
#define HDFIBLLOKOP_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x176E27B0)

namespace offsets {
struct HDFIBLLOKOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77595u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DINOMJBDEGE = 0x40u;
    static constexpr ::std::size_t kField_IKGMMBFFDDE = 0x44u;
    static constexpr ::std::size_t kField_EOJNNILHNNG = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176E2970u;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0x176E26E0u;
    static constexpr int kSlot_DAMDMJJKLON = 7;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x176E27B0u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HDFIBLLOKOP_TypeDefinitionIndex = 77595u;
#pragma pack(push, 1)
class HDFIBLLOKOP : public ::FFPAFGCOKHK {
public:
    ::System::Single DINOMJBDEGE; // 0x40
    ::System::Single IKGMMBFFDDE; // 0x44
    ::System::Single EOJNNILHNNG; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176E2970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDFIBLLOKOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDFIBLLOKOP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0x176E26E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDFIBLLOKOP_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDFIBLLOKOP_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x176E27B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDFIBLLOKOP_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDFIBLLOKOP_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HDFIBLLOKOP) == 0x50, "HDFIBLLOKOP size mismatch");
static_assert(offsetof(HDFIBLLOKOP, DINOMJBDEGE) == 0x40, "HDFIBLLOKOP.DINOMJBDEGE offset mismatch");
static_assert(offsetof(HDFIBLLOKOP, IKGMMBFFDDE) == 0x44, "HDFIBLLOKOP.IKGMMBFFDDE offset mismatch");
static_assert(offsetof(HDFIBLLOKOP, EOJNNILHNNG) == 0x48, "HDFIBLLOKOP.EOJNNILHNNG offset mismatch");
UNITYSDK_DIAG_POP
