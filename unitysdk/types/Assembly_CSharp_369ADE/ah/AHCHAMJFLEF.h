#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AHCHAMJFLEF_CTOR_OFFSET UNITYSDK_OFFSET(0xF580E90)
#define AHCHAMJFLEF_GETCONTEXT_OFFSET UNITYSDK_OFFSET(0xF580E10)

namespace offsets {
struct AHCHAMJFLEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76749u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BEEMJOKHDKH = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF580E90u;
    static constexpr ::std::uintptr_t kRva_GetContext = 0xF580E10u;
    static constexpr int kSlot_GetContext = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHCHAMJFLEF_TypeDefinitionIndex = 76749u;
#pragma pack(push, 1)
class AHCHAMJFLEF : public ::Il2CppObject {
public:
    ::System::Boolean BEEMJOKHDKH; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF580E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHCHAMJFLEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHCHAMJFLEF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetContext = ::Il2CppObject* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetContext { static constexpr ::std::uintptr_t rva = 0xF580E10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetContext"; using Fn = Fn_GetContext; };
    ::Il2CppObject* GetContext(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHCHAMJFLEF_GETCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHCHAMJFLEF_GETCONTEXT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetContext(::System::Type* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHCHAMJFLEF) == 0x18, "AHCHAMJFLEF size mismatch");
static_assert(offsetof(AHCHAMJFLEF, BEEMJOKHDKH) == 0x10, "AHCHAMJFLEF.BEEMJOKHDKH offset mismatch");
UNITYSDK_DIAG_POP
