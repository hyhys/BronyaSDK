#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DMGNMNNDEDE_CTOR_OFFSET UNITYSDK_OFFSET(0x116A03F0)
#define DMGNMNNDEDE_EQUALS_OFFSET UNITYSDK_OFFSET(0x116A0360)

namespace offsets {
struct DMGNMNNDEDE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69254u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AKAGOGENLOP = 0x10u;
    static constexpr ::std::size_t kField_LLDCHLHNADA = 0x18u;
    static constexpr ::std::size_t kField_LNBJCJODBML = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x116A03F0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x116A0360u;
    static constexpr int kSlot_Equals = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMGNMNNDEDE_TypeDefinitionIndex = 69254u;
#pragma pack(push, 1)
class DMGNMNNDEDE : public ::Il2CppObject {
public:
    ::System::String* AKAGOGENLOP; // 0x10
    ::System::UInt32 LLDCHLHNADA; // 0x18
    ::System::Boolean LNBJCJODBML; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x116A03F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGNMNNDEDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGNMNNDEDE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::DMGNMNNDEDE*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x116A0360u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::DMGNMNNDEDE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGNMNNDEDE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DMGNMNNDEDE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGNMNNDEDE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::DMGNMNNDEDE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMGNMNNDEDE) == 0x20, "DMGNMNNDEDE size mismatch");
static_assert(offsetof(DMGNMNNDEDE, AKAGOGENLOP) == 0x10, "DMGNMNNDEDE.AKAGOGENLOP offset mismatch");
static_assert(offsetof(DMGNMNNDEDE, LLDCHLHNADA) == 0x18, "DMGNMNNDEDE.LLDCHLHNADA offset mismatch");
static_assert(offsetof(DMGNMNNDEDE, LNBJCJODBML) == 0x1C, "DMGNMNNDEDE.LNBJCJODBML offset mismatch");
UNITYSDK_DIAG_POP
