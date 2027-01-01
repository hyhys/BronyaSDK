#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BOKOBKPEBAP_CTOR_OFFSET UNITYSDK_OFFSET(0xD145CD0)
#define BOKOBKPEBAP_JJNFOPNOPBF_OFFSET UNITYSDK_OFFSET(0xD145AB0)

namespace offsets {
struct BOKOBKPEBAP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66629u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD145CD0u;
    static constexpr ::std::uintptr_t kRva_JJNFOPNOPBF = 0xD145AB0u;
    static constexpr int kSlot_JJNFOPNOPBF = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BOKOBKPEBAP_TypeDefinitionIndex = 66629u;
#pragma pack(push, 1)
class BOKOBKPEBAP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD145CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOKOBKPEBAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOKOBKPEBAP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JJNFOPNOPBF = ::System::Boolean (*)(void*, ::Il2CppArray<::System::String*>*, ::RPG::Client::FateGameData*, const ::MethodInfo*);
    struct Hook_JJNFOPNOPBF { static constexpr ::std::uintptr_t rva = 0xD145AB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JJNFOPNOPBF"; using Fn = Fn_JJNFOPNOPBF; };
    ::System::Boolean JJNFOPNOPBF(::Il2CppArray<::System::String*>* a1, ::RPG::Client::FateGameData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOKOBKPEBAP_JJNFOPNOPBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::System::String*>*, ::RPG::Client::FateGameData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOKOBKPEBAP_JJNFOPNOPBF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JJNFOPNOPBF(::Il2CppArray<::System::String*>* a1, ::RPG::Client::FateGameData* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
