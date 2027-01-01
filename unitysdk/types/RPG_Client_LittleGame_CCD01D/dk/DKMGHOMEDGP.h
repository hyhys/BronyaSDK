#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DKMGHOMEDGP_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA620E0)
#define DKMGHOMEDGP_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EA62060)

namespace offsets {
struct DKMGHOMEDGP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45038u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DINALMACJAG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA620E0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EA62060u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DKMGHOMEDGP_TypeDefinitionIndex = 45038u;
#pragma pack(push, 1)
class DKMGHOMEDGP : public ::Il2CppObject {
public:
    ::ALFGDDOFIIJ* DINALMACJAG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA620E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKMGHOMEDGP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKMGHOMEDGP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EA62060u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKMGHOMEDGP_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKMGHOMEDGP_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DKMGHOMEDGP) == 0x18, "DKMGHOMEDGP size mismatch");
static_assert(offsetof(DKMGHOMEDGP, DINALMACJAG) == 0x10, "DKMGHOMEDGP.DINALMACJAG offset mismatch");
UNITYSDK_DIAG_POP
