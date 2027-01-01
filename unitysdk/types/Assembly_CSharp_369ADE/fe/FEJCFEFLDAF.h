#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FEJCFEFLDAF_CTOR_OFFSET UNITYSDK_OFFSET(0x17165F90)
#define FEJCFEFLDAF_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x17165FA0)
#define FEJCFEFLDAF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x171660B0)
#define FEJCFEFLDAF_ADJHLGOAIND_OFFSET UNITYSDK_OFFSET(0x17166100)
#define FEJCFEFLDAF_MBAABBDJKNG_OFFSET UNITYSDK_OFFSET(0x17166050)
#define FEJCFEFLDAF_GET_CURRENTQTEINSTANCE_OFFSET UNITYSDK_OFFSET(0x17166250)
#define FEJCFEFLDAF_SET_CURRENTQTEINSTANCE_OFFSET UNITYSDK_OFFSET(0x17166260)

namespace offsets {
struct FEJCFEFLDAF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58535u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GICHGNGMBGD = 0x10u;
    static constexpr ::std::size_t kField_m_CurrentQTEInstance_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17165F90u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x17165FA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x171660B0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_ADJHLGOAIND = 0x17166100u;
    static constexpr ::std::uintptr_t kRva_MBAABBDJKNG = 0x17166050u;
    static constexpr ::std::uintptr_t kRva_get_CurrentQTEInstance = 0x17166250u;
    static constexpr ::std::uintptr_t kRva_set_CurrentQTEInstance = 0x17166260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FEJCFEFLDAF_TypeDefinitionIndex = 58535u;
#pragma pack(push, 1)
class FEJCFEFLDAF : public ::Il2CppObject {
public:
    ::RPG::GameCore::TurnBasedGameMode* GICHGNGMBGD; // 0x10
    ::OBEPKIPNAHF* m_CurrentQTEInstance_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17165F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TurnBasedGameMode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEJCFEFLDAF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEJCFEFLDAF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x17165FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEJCFEFLDAF_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEJCFEFLDAF_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x171660B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEJCFEFLDAF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEJCFEFLDAF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ADJHLGOAIND = ::System::Void (*)(void*, ::GIBILAKDENF*, const ::MethodInfo*);
    struct Hook_ADJHLGOAIND { static constexpr ::std::uintptr_t rva = 0x17166100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADJHLGOAIND"; using Fn = Fn_ADJHLGOAIND; };
    ::System::Void ADJHLGOAIND(::GIBILAKDENF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEJCFEFLDAF_ADJHLGOAIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GIBILAKDENF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEJCFEFLDAF_ADJHLGOAIND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MBAABBDJKNG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MBAABBDJKNG { static constexpr ::std::uintptr_t rva = 0x17166050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBAABBDJKNG"; using Fn = Fn_MBAABBDJKNG; };
    ::System::Void MBAABBDJKNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEJCFEFLDAF_MBAABBDJKNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEJCFEFLDAF_MBAABBDJKNG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentQTEInstance = ::OBEPKIPNAHF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentQTEInstance { static constexpr ::std::uintptr_t rva = 0x17166250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentQTEInstance"; using Fn = Fn_get_CurrentQTEInstance; };
    ::OBEPKIPNAHF* get_CurrentQTEInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEJCFEFLDAF_GET_CURRENTQTEINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OBEPKIPNAHF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEJCFEFLDAF_GET_CURRENTQTEINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentQTEInstance = ::System::Void (*)(void*, ::OBEPKIPNAHF*, const ::MethodInfo*);
    struct Hook_set_CurrentQTEInstance { static constexpr ::std::uintptr_t rva = 0x17166260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentQTEInstance"; using Fn = Fn_set_CurrentQTEInstance; };
    ::System::Void set_CurrentQTEInstance(::OBEPKIPNAHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEJCFEFLDAF_SET_CURRENTQTEINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OBEPKIPNAHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEJCFEFLDAF_SET_CURRENTQTEINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FEJCFEFLDAF) == 0x20, "FEJCFEFLDAF size mismatch");
static_assert(offsetof(FEJCFEFLDAF, GICHGNGMBGD) == 0x10, "FEJCFEFLDAF.GICHGNGMBGD offset mismatch");
static_assert(offsetof(FEJCFEFLDAF, m_CurrentQTEInstance_k_u_BackingField) == 0x18, "FEJCFEFLDAF.m_CurrentQTEInstance_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
