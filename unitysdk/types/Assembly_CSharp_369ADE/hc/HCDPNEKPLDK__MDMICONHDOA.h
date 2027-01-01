#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HCDPNEKPLDK_MDMICONHDOA_CTOR_OFFSET UNITYSDK_OFFSET(0x176C3740)
#define HCDPNEKPLDK_MDMICONHDOA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x176C3920)

namespace offsets {
struct HCDPNEKPLDK__MDMICONHDOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57274u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPHDJHNJIAG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176C3740u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x176C3920u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCDPNEKPLDK__MDMICONHDOA_TypeDefinitionIndex = 57274u;
#pragma pack(push, 1)
class HCDPNEKPLDK__MDMICONHDOA : public ::Il2CppObject {
public:
    ::HCDPNEKPLDK* HPHDJHNJIAG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HCDPNEKPLDK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176C3740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HCDPNEKPLDK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCDPNEKPLDK_MDMICONHDOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HCDPNEKPLDK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCDPNEKPLDK_MDMICONHDOA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x176C3920u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCDPNEKPLDK_MDMICONHDOA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCDPNEKPLDK_MDMICONHDOA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCDPNEKPLDK__MDMICONHDOA) == 0x18, "HCDPNEKPLDK__MDMICONHDOA size mismatch");
static_assert(offsetof(HCDPNEKPLDK__MDMICONHDOA, HPHDJHNJIAG) == 0x10, "HCDPNEKPLDK__MDMICONHDOA.HPHDJHNJIAG offset mismatch");
UNITYSDK_DIAG_POP
