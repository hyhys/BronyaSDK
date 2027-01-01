#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIEJMBIHIMF_CTOR_OFFSET UNITYSDK_OFFSET(0xC993610)
#define MIEJMBIHIMF_MJEGFOMAOFH_OFFSET UNITYSDK_OFFSET(0xC993510)
#define MIEJMBIHIMF_MMOFFFCEOIC_OFFSET UNITYSDK_OFFSET(0xC993590)

namespace offsets {
struct MIEJMBIHIMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66107u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC993610u;
    static constexpr ::std::uintptr_t kRva_MJEGFOMAOFH = 0xC993510u;
    static constexpr int kSlot_MJEGFOMAOFH = 4;
    static constexpr ::std::uintptr_t kRva_MMOFFFCEOIC = 0xC993590u;
    static constexpr int kSlot_MMOFFFCEOIC = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIEJMBIHIMF_TypeDefinitionIndex = 66107u;
#pragma pack(push, 1)
class MIEJMBIHIMF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC993610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIEJMBIHIMF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIEJMBIHIMF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MJEGFOMAOFH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MJEGFOMAOFH { static constexpr ::std::uintptr_t rva = 0xC993510u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MJEGFOMAOFH"; using Fn = Fn_MJEGFOMAOFH; };
    ::System::Boolean MJEGFOMAOFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIEJMBIHIMF_MJEGFOMAOFH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIEJMBIHIMF_MJEGFOMAOFH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MJEGFOMAOFH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MMOFFFCEOIC = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MMOFFFCEOIC { static constexpr ::std::uintptr_t rva = 0xC993590u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MMOFFFCEOIC"; using Fn = Fn_MMOFFFCEOIC; };
    ::Il2CppObject* MMOFFFCEOIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIEJMBIHIMF_MMOFFFCEOIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIEJMBIHIMF_MMOFFFCEOIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_MMOFFFCEOIC() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIEJMBIHIMF) == 0x10, "MIEJMBIHIMF size mismatch");
UNITYSDK_DIAG_POP
