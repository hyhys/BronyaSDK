#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MNAMIKAHFDM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F27C880)
#define MNAMIKAHFDM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F27C750)

namespace offsets {
struct MNAMIKAHFDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12919u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCCIHOMFKFK = 0x10u;
    static constexpr ::std::size_t kField_JGFADOCKGOO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F27C880u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F27C750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNAMIKAHFDM_TypeDefinitionIndex = 12919u;
#pragma pack(push, 1)
class MNAMIKAHFDM : public ::Il2CppObject {
public:
    ::System::String* MCCIHOMFKFK; // 0x10
    ::System::UInt32 JGFADOCKGOO; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F27C880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNAMIKAHFDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNAMIKAHFDM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MNAMIKAHFDM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F27C750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MNAMIKAHFDM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNAMIKAHFDM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MNAMIKAHFDM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNAMIKAHFDM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNAMIKAHFDM) == 0x20, "MNAMIKAHFDM size mismatch");
static_assert(offsetof(MNAMIKAHFDM, MCCIHOMFKFK) == 0x10, "MNAMIKAHFDM.MCCIHOMFKFK offset mismatch");
static_assert(offsetof(MNAMIKAHFDM, JGFADOCKGOO) == 0x18, "MNAMIKAHFDM.JGFADOCKGOO offset mismatch");
UNITYSDK_DIAG_POP
