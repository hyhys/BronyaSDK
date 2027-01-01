#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BFJHOHJEPJM_CTOR_OFFSET UNITYSDK_OFFSET(0xC203400)
#define BFJHOHJEPJM_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC2032C0)
#define BFJHOHJEPJM_ISVALUEEQUALSTO_OFFSET UNITYSDK_OFFSET(0xC203380)

namespace offsets {
struct BFJHOHJEPJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80076u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC203400u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC2032C0u;
    static constexpr int kSlot_KPJGDHLENIP = 7;
    static constexpr ::std::uintptr_t kRva_IsValueEqualsTo = 0xC203380u;
    static constexpr int kSlot_IsValueEqualsTo = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BFJHOHJEPJM_TypeDefinitionIndex = 80076u;
#pragma pack(push, 1)
class BFJHOHJEPJM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC203400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJHOHJEPJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJHOHJEPJM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::GameCore::LittleGameLevelVariable*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC2032C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::GameCore::LittleGameLevelVariable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJHOHJEPJM_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LittleGameLevelVariable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJHOHJEPJM_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::RPG::GameCore::LittleGameLevelVariable* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_IsValueEqualsTo = ::System::Boolean (*)(void*, ::RPG::GameCore::LGameEntityRef*, const ::MethodInfo*);
    struct Hook_IsValueEqualsTo { static constexpr ::std::uintptr_t rva = 0xC203380u; static constexpr int slot = 11; static constexpr ::std::string_view name = "IsValueEqualsTo"; using Fn = Fn_IsValueEqualsTo; };
    ::System::Boolean IsValueEqualsTo(::RPG::GameCore::LGameEntityRef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJHOHJEPJM_ISVALUEEQUALSTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::LGameEntityRef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJHOHJEPJM_ISVALUEEQUALSTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsValueEqualsTo(::RPG::GameCore::LGameEntityRef* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
