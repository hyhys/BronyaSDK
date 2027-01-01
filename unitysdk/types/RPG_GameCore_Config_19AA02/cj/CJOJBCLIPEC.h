#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define CJOJBCLIPEC_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD776E0)
#define CJOJBCLIPEC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD776B0)
#define CJOJBCLIPEC_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD776F0)

namespace offsets {
struct CJOJBCLIPEC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22495u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IHMDPDINEFL = 0x18u;
    static constexpr ::std::size_t kField_GAILDDCMCHP = 0x20u;
    static constexpr ::std::size_t kField_JHLNDMMBMJP = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD776E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD776B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD776F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJOJBCLIPEC_TypeDefinitionIndex = 22495u;
#pragma pack(push, 1)
class CJOJBCLIPEC : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* IHMDPDINEFL; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* GAILDDCMCHP; // 0x20
    ::System::Boolean JHLNDMMBMJP; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD776E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJOJBCLIPEC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJOJBCLIPEC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::CJOJBCLIPEC**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD776B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::CJOJBCLIPEC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJOJBCLIPEC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CJOJBCLIPEC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJOJBCLIPEC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::CJOJBCLIPEC*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD776F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::CJOJBCLIPEC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJOJBCLIPEC_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CJOJBCLIPEC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJOJBCLIPEC_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJOJBCLIPEC) == 0x30, "CJOJBCLIPEC size mismatch");
static_assert(offsetof(CJOJBCLIPEC, IHMDPDINEFL) == 0x18, "CJOJBCLIPEC.IHMDPDINEFL offset mismatch");
static_assert(offsetof(CJOJBCLIPEC, GAILDDCMCHP) == 0x20, "CJOJBCLIPEC.GAILDDCMCHP offset mismatch");
static_assert(offsetof(CJOJBCLIPEC, JHLNDMMBMJP) == 0x28, "CJOJBCLIPEC.JHLNDMMBMJP offset mismatch");
UNITYSDK_DIAG_POP
