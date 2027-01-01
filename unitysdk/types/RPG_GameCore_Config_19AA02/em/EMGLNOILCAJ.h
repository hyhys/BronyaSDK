#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EMGLNOILCAJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1EDF7A90)
#define EMGLNOILCAJ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EDF77F0)

namespace offsets {
struct EMGLNOILCAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14940u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDACPPLKLGL = 0x10u;
    static constexpr ::std::size_t kField_KILFKBDMJGI = 0x18u;
    static constexpr ::std::size_t kField_OLOIFNNLKJP = 0x20u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x28u;
    static constexpr ::std::size_t kField_FJDFAJDHIBI = 0x30u;
    static constexpr ::std::size_t kField_JOAPPDJLNNN = 0x38u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x40u;
    static constexpr ::std::size_t kField_IODLAAIECIG = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EDF7A90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EDF77F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMGLNOILCAJ_TypeDefinitionIndex = 14940u;
#pragma pack(push, 1)
class EMGLNOILCAJ : public ::Il2CppObject {
public:
    ::System::String* BDACPPLKLGL; // 0x10
    ::System::String* KILFKBDMJGI; // 0x18
    ::System::String* OLOIFNNLKJP; // 0x20
    ::System::String* OENAMINOLLF; // 0x28
    ::System::String* FJDFAJDHIBI; // 0x30
    ::System::String* JOAPPDJLNNN; // 0x38
    ::System::UInt32 PHFMCACHFIJ; // 0x40
    ::System::UInt32 IODLAAIECIG; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EDF7A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMGLNOILCAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMGLNOILCAJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::EMGLNOILCAJ**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EDF77F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::EMGLNOILCAJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMGLNOILCAJ_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EMGLNOILCAJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMGLNOILCAJ_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMGLNOILCAJ) == 0x48, "EMGLNOILCAJ size mismatch");
static_assert(offsetof(EMGLNOILCAJ, BDACPPLKLGL) == 0x10, "EMGLNOILCAJ.BDACPPLKLGL offset mismatch");
static_assert(offsetof(EMGLNOILCAJ, KILFKBDMJGI) == 0x18, "EMGLNOILCAJ.KILFKBDMJGI offset mismatch");
static_assert(offsetof(EMGLNOILCAJ, OLOIFNNLKJP) == 0x20, "EMGLNOILCAJ.OLOIFNNLKJP offset mismatch");
static_assert(offsetof(EMGLNOILCAJ, OENAMINOLLF) == 0x28, "EMGLNOILCAJ.OENAMINOLLF offset mismatch");
static_assert(offsetof(EMGLNOILCAJ, FJDFAJDHIBI) == 0x30, "EMGLNOILCAJ.FJDFAJDHIBI offset mismatch");
static_assert(offsetof(EMGLNOILCAJ, JOAPPDJLNNN) == 0x38, "EMGLNOILCAJ.JOAPPDJLNNN offset mismatch");
static_assert(offsetof(EMGLNOILCAJ, PHFMCACHFIJ) == 0x40, "EMGLNOILCAJ.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(EMGLNOILCAJ, IODLAAIECIG) == 0x44, "EMGLNOILCAJ.IODLAAIECIG offset mismatch");
UNITYSDK_DIAG_POP
