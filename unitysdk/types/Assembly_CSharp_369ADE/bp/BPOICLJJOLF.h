#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BPOICLJJOLF_CTOR_OFFSET UNITYSDK_OFFSET(0xD50F170)
#define BPOICLJJOLF_GET_ONFINISH_OFFSET UNITYSDK_OFFSET(0xD50F180)

namespace offsets {
struct BPOICLJJOLF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79635u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnFinish_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD50F170u;
    static constexpr ::std::uintptr_t kRva_get_OnFinish = 0xD50F180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPOICLJJOLF_TypeDefinitionIndex = 79635u;
#pragma pack(push, 1)
class BPOICLJJOLF : public ::Il2CppObject {
public:
    ::System::Action* m_OnFinish_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD50F170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPOICLJJOLF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPOICLJJOLF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnFinish = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnFinish { static constexpr ::std::uintptr_t rva = 0xD50F180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnFinish"; using Fn = Fn_get_OnFinish; };
    ::System::Action* get_OnFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPOICLJJOLF_GET_ONFINISH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPOICLJJOLF_GET_ONFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPOICLJJOLF) == 0x18, "BPOICLJJOLF size mismatch");
static_assert(offsetof(BPOICLJJOLF, m_OnFinish_k_u_BackingField) == 0x10, "BPOICLJJOLF.m_OnFinish_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
