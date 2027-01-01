#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/dj/DJJKNHPLHDI.h"

#define BLJHLLONMNA_CTOR_OFFSET UNITYSDK_OFFSET(0xCAE5010)
#define BLJHLLONMNA_GET_GAMESTATESYSTEM_OFFSET UNITYSDK_OFFSET(0xCAE5000)

namespace offsets {
struct BLJHLLONMNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81208u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GameStateSystem_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAE5010u;
    static constexpr ::std::uintptr_t kRva_get_GameStateSystem = 0xCAE5000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLJHLLONMNA_TypeDefinitionIndex = 81208u;
#pragma pack(push, 1)
class BLJHLLONMNA : public ::DJJKNHPLHDI {
public:
    ::MPEIPEHLMIM* m_GameStateSystem_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LAECFLNNOFH*, ::DDCDKHALPDP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAE5010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LAECFLNNOFH* a1, ::DDCDKHALPDP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLJHLLONMNA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LAECFLNNOFH*, ::DDCDKHALPDP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLJHLLONMNA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_GameStateSystem = ::MPEIPEHLMIM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameStateSystem { static constexpr ::std::uintptr_t rva = 0xCAE5000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameStateSystem"; using Fn = Fn_get_GameStateSystem; };
    ::MPEIPEHLMIM* get_GameStateSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLJHLLONMNA_GET_GAMESTATESYSTEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MPEIPEHLMIM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLJHLLONMNA_GET_GAMESTATESYSTEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLJHLLONMNA) == 0x38, "BLJHLLONMNA size mismatch");
static_assert(offsetof(BLJHLLONMNA, m_GameStateSystem_k_u_BackingField) == 0x30, "BLJHLLONMNA.m_GameStateSystem_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
