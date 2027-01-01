#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KPCPIMINKPL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E907B90)
#define KPCPIMINKPL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E907BF0)
#define KPCPIMINKPL_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E907C60)
#define KPCPIMINKPL_LCJMKJPECAP_OFFSET UNITYSDK_OFFSET(0x1E907CC0)

namespace offsets {
struct KPCPIMINKPL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44645u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OCBIAPBAFOK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E907B90u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E907BF0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E907C60u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_LCJMKJPECAP = 0x1E907CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPCPIMINKPL_TypeDefinitionIndex = 44645u;
#pragma pack(push, 1)
class KPCPIMINKPL : public ::Il2CppObject {
public:
    ::Il2CppList<::Il2CppObject*>* OCBIAPBAFOK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E907B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPCPIMINKPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPCPIMINKPL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E907BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPCPIMINKPL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPCPIMINKPL_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E907C60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPCPIMINKPL_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPCPIMINKPL_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LCJMKJPECAP = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LCJMKJPECAP { static constexpr ::std::uintptr_t rva = 0x1E907CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJMKJPECAP"; using Fn = Fn_LCJMKJPECAP; };
    ::System::Boolean LCJMKJPECAP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPCPIMINKPL_LCJMKJPECAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPCPIMINKPL_LCJMKJPECAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPCPIMINKPL) == 0x18, "KPCPIMINKPL size mismatch");
static_assert(offsetof(KPCPIMINKPL, OCBIAPBAFOK) == 0x10, "KPCPIMINKPL.OCBIAPBAFOK offset mismatch");
UNITYSDK_DIAG_POP
