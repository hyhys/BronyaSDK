#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kk/KKPPDDOFADO.h"

#define IMBLMOCAFOO_CTOR_OFFSET UNITYSDK_OFFSET(0xBE82470)
#define IMBLMOCAFOO_GGPEDBPMGHO_OFFSET UNITYSDK_OFFSET(0xBE82720)
#define IMBLMOCAFOO_LNEPAFGAPJH_OFFSET UNITYSDK_OFFSET(0xBE82850)

namespace offsets {
struct IMBLMOCAFOO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68019u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE82470u;
    static constexpr ::std::uintptr_t kRva_GGPEDBPMGHO = 0xBE82720u;
    static constexpr ::std::uintptr_t kRva_LNEPAFGAPJH = 0xBE82850u;
    static constexpr int kSlot_LNEPAFGAPJH = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMBLMOCAFOO_TypeDefinitionIndex = 68019u;
#pragma pack(push, 1)
class IMBLMOCAFOO : public ::KKPPDDOFADO {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE82470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMBLMOCAFOO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMBLMOCAFOO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGPEDBPMGHO = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_GGPEDBPMGHO { static constexpr ::std::uintptr_t rva = 0xBE82720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGPEDBPMGHO"; using Fn = Fn_GGPEDBPMGHO; };
    ::System::Void GGPEDBPMGHO(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMBLMOCAFOO_GGPEDBPMGHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMBLMOCAFOO_GGPEDBPMGHO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LNEPAFGAPJH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNEPAFGAPJH { static constexpr ::std::uintptr_t rva = 0xBE82850u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LNEPAFGAPJH"; using Fn = Fn_LNEPAFGAPJH; };
    ::System::Void LNEPAFGAPJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMBLMOCAFOO_LNEPAFGAPJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMBLMOCAFOO_LNEPAFGAPJH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LNEPAFGAPJH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMBLMOCAFOO) == 0x20, "IMBLMOCAFOO size mismatch");
UNITYSDK_DIAG_POP
