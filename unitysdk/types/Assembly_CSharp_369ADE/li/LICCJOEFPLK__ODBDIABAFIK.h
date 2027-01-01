#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LICCJOEFPLK_ODBDIABAFIK_CTOR_OFFSET UNITYSDK_OFFSET(0xC6BA8C0)
#define LICCJOEFPLK_ODBDIABAFIK_JKEONEEPIHH_OFFSET UNITYSDK_OFFSET(0xC6BDD30)
#define LICCJOEFPLK_ODBDIABAFIK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC6BDD80)

namespace offsets {
struct LICCJOEFPLK__ODBDIABAFIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87418u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HKIFIMPFKIG = 0x10u;
    static constexpr ::std::size_t kField_ADJNOFMEIKM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6BA8C0u;
    static constexpr ::std::uintptr_t kRva_JKEONEEPIHH = 0xC6BDD30u;
    static constexpr int kSlot_JKEONEEPIHH = 4;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC6BDD80u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LICCJOEFPLK__ODBDIABAFIK_TypeDefinitionIndex = 87418u;
#pragma pack(push, 1)
class LICCJOEFPLK__ODBDIABAFIK : public ::Il2CppObject {
public:
    ::System::String* HKIFIMPFKIG; // 0x10
    ::LICCJOEFPLK* ADJNOFMEIKM; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LICCJOEFPLK*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6BA8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LICCJOEFPLK* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LICCJOEFPLK_ODBDIABAFIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LICCJOEFPLK*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LICCJOEFPLK_ODBDIABAFIK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JKEONEEPIHH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JKEONEEPIHH { static constexpr ::std::uintptr_t rva = 0xC6BDD30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JKEONEEPIHH"; using Fn = Fn_JKEONEEPIHH; };
    ::System::Boolean JKEONEEPIHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LICCJOEFPLK_ODBDIABAFIK_JKEONEEPIHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LICCJOEFPLK_ODBDIABAFIK_JKEONEEPIHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JKEONEEPIHH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC6BDD80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LICCJOEFPLK_ODBDIABAFIK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LICCJOEFPLK_ODBDIABAFIK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LICCJOEFPLK__ODBDIABAFIK) == 0x20, "LICCJOEFPLK__ODBDIABAFIK size mismatch");
static_assert(offsetof(LICCJOEFPLK__ODBDIABAFIK, HKIFIMPFKIG) == 0x10, "LICCJOEFPLK__ODBDIABAFIK.HKIFIMPFKIG offset mismatch");
static_assert(offsetof(LICCJOEFPLK__ODBDIABAFIK, ADJNOFMEIKM) == 0x18, "LICCJOEFPLK__ODBDIABAFIK.ADJNOFMEIKM offset mismatch");
UNITYSDK_DIAG_POP
