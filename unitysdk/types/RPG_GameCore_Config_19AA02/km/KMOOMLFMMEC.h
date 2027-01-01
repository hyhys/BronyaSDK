#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define KMOOMLFMMEC_CTOR_OFFSET UNITYSDK_OFFSET(0x1F138CE0)
#define KMOOMLFMMEC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F138BF0)

namespace offsets {
struct KMOOMLFMMEC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22592u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AJPGMJGOICE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F138CE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F138BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMOOMLFMMEC_TypeDefinitionIndex = 22592u;
#pragma pack(push, 1)
class KMOOMLFMMEC : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::System::String*>* AJPGMJGOICE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F138CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOOMLFMMEC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOOMLFMMEC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::KMOOMLFMMEC**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F138BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::KMOOMLFMMEC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOOMLFMMEC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KMOOMLFMMEC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOOMLFMMEC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMOOMLFMMEC) == 0x18, "KMOOMLFMMEC size mismatch");
static_assert(offsetof(KMOOMLFMMEC, AJPGMJGOICE) == 0x10, "KMOOMLFMMEC.AJPGMJGOICE offset mismatch");
UNITYSDK_DIAG_POP
