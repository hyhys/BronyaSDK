#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ABBNDLOOJJB_CTOR_OFFSET UNITYSDK_OFFSET(0xBA98B80)
#define ABBNDLOOJJB_EXECUTE_OFFSET UNITYSDK_OFFSET(0xBA98B90)
#define ABBNDLOOJJB_TICK_OFFSET UNITYSDK_OFFSET(0xBA98C10)

namespace offsets {
struct ABBNDLOOJJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82985u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HCDLECMKDJM = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA98B80u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xBA98B90u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0xBA98C10u;
    static constexpr int kSlot_Tick = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABBNDLOOJJB_TypeDefinitionIndex = 82985u;
#pragma pack(push, 1)
class ABBNDLOOJJB : public ::Il2CppObject {
public:
    ::System::String* HCDLECMKDJM; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA98B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABBNDLOOJJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABBNDLOOJJB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::ICCLDNDNHPD*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xBA98B90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::ICCLDNDNHPD* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABBNDLOOJJB_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ICCLDNDNHPD*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABBNDLOOJJB_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::ICCLDNDNHPD* a1, ::System::Action* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xBA98C10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABBNDLOOJJB_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABBNDLOOJJB_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABBNDLOOJJB) == 0x18, "ABBNDLOOJJB size mismatch");
static_assert(offsetof(ABBNDLOOJJB, HCDLECMKDJM) == 0x10, "ABBNDLOOJJB.HCDLECMKDJM offset mismatch");
UNITYSDK_DIAG_POP
