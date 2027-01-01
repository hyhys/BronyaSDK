#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FHJKNCMMMON_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE48B30)
#define FHJKNCMMMON_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE48A10)

namespace offsets {
struct FHJKNCMMMON_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12401u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EBJKJAGJGPK = 0x10u;
    static constexpr ::std::size_t kField_GAOAMKBNDPN = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE48B30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE48A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHJKNCMMMON_TypeDefinitionIndex = 12401u;
#pragma pack(push, 1)
class FHJKNCMMMON : public ::Il2CppObject {
public:
    ::System::UInt32 EBJKJAGJGPK; // 0x10
    ::System::UInt32 GAOAMKBNDPN; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE48B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHJKNCMMMON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHJKNCMMMON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::FHJKNCMMMON**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE48A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FHJKNCMMMON** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHJKNCMMMON_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FHJKNCMMMON**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHJKNCMMMON_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FHJKNCMMMON) == 0x18, "FHJKNCMMMON size mismatch");
static_assert(offsetof(FHJKNCMMMON, EBJKJAGJGPK) == 0x10, "FHJKNCMMMON.EBJKJAGJGPK offset mismatch");
static_assert(offsetof(FHJKNCMMMON, GAOAMKBNDPN) == 0x14, "FHJKNCMMMON.GAOAMKBNDPN offset mismatch");
UNITYSDK_DIAG_POP
