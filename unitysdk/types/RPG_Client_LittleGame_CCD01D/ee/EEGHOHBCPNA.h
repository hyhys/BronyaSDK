#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EEGHOHBCPNA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA67140)
#define EEGHOHBCPNA_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EA670C0)

namespace offsets {
struct EEGHOHBCPNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44899u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NJDCPGNCDNL = 0x10u;
    static constexpr ::std::size_t kField_CHDBNHNIKNH = 0x18u;
    static constexpr ::std::size_t kField_DBJDOIBADAA = 0x20u;
    static constexpr ::std::size_t kField_MOMJMJIGCDN = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA67140u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EA670C0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EEGHOHBCPNA_TypeDefinitionIndex = 44899u;
#pragma pack(push, 1)
class EEGHOHBCPNA : public ::Il2CppObject {
public:
    ::Il2CppObject* NJDCPGNCDNL; // 0x10
    ::Il2CppObject* CHDBNHNIKNH; // 0x18
    ::GLAKFODMCPH* DBJDOIBADAA; // 0x20
    ::std::uint8_t MOMJMJIGCDN[0x8]; // 0x28 (opaque: System.ValueTuple<System.UInt32, System.UInt32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA67140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEGHOHBCPNA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEGHOHBCPNA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EA670C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEGHOHBCPNA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEGHOHBCPNA_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EEGHOHBCPNA) == 0x30, "EEGHOHBCPNA size mismatch");
static_assert(offsetof(EEGHOHBCPNA, NJDCPGNCDNL) == 0x10, "EEGHOHBCPNA.NJDCPGNCDNL offset mismatch");
static_assert(offsetof(EEGHOHBCPNA, CHDBNHNIKNH) == 0x18, "EEGHOHBCPNA.CHDBNHNIKNH offset mismatch");
static_assert(offsetof(EEGHOHBCPNA, DBJDOIBADAA) == 0x20, "EEGHOHBCPNA.DBJDOIBADAA offset mismatch");
static_assert(offsetof(EEGHOHBCPNA, MOMJMJIGCDN) == 0x28, "EEGHOHBCPNA.MOMJMJIGCDN offset mismatch");
UNITYSDK_DIAG_POP
