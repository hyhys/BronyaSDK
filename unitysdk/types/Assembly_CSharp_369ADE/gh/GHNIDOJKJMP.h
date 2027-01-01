#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GHNIDOJKJMP_CTOR_OFFSET UNITYSDK_OFFSET(0x174BA530)
#define GHNIDOJKJMP_CCTOR_OFFSET UNITYSDK_OFFSET(0x174BA540)
#define GHNIDOJKJMP_KPOEEGOOEPO_OFFSET UNITYSDK_OFFSET(0x174BA0A0)
#define GHNIDOJKJMP_ECGJFNEJOGM_OFFSET UNITYSDK_OFFSET(0x174BA4D0)

namespace offsets {
struct GHNIDOJKJMP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74775u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_OHAANDBJIOD = 0x61B60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174BA530u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x174BA540u;
    static constexpr ::std::uintptr_t kRva_KPOEEGOOEPO = 0x174BA0A0u;
    static constexpr ::std::uintptr_t kRva_ECGJFNEJOGM = 0x174BA4D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHNIDOJKJMP_TypeDefinitionIndex = 74775u;
#pragma pack(push, 1)
class GHNIDOJKJMP : public ::Il2CppObject {
public:
    using u_u_c = ::GHNIDOJKJMP__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::KAPEMBCNNIG** StaticGet_OHAANDBJIOD() noexcept {
        return reinterpret_cast<::KAPEMBCNNIG**>(::Il2CppClass::GetStaticFieldFromIndex(GHNIDOJKJMP_TypeDefinitionIndex, 0x61B60u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174BA530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHNIDOJKJMP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHNIDOJKJMP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x174BA540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHNIDOJKJMP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHNIDOJKJMP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPOEEGOOEPO = ::Il2CppDictionary<::RPG::GameCore::CrosshairType, ::KAPEMBCNNIG*>* (*)(const ::MethodInfo*);
    struct Hook_KPOEEGOOEPO { static constexpr ::std::uintptr_t rva = 0x174BA0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPOEEGOOEPO"; using Fn = Fn_KPOEEGOOEPO; };
    static ::Il2CppDictionary<::RPG::GameCore::CrosshairType, ::KAPEMBCNNIG*>* KPOEEGOOEPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHNIDOJKJMP_KPOEEGOOEPO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::CrosshairType, ::KAPEMBCNNIG*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHNIDOJKJMP_KPOEEGOOEPO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ECGJFNEJOGM = ::KAPEMBCNNIG* (*)(const ::MethodInfo*);
    struct Hook_ECGJFNEJOGM { static constexpr ::std::uintptr_t rva = 0x174BA4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECGJFNEJOGM"; using Fn = Fn_ECGJFNEJOGM; };
    static ::KAPEMBCNNIG* ECGJFNEJOGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHNIDOJKJMP_ECGJFNEJOGM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KAPEMBCNNIG* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHNIDOJKJMP_ECGJFNEJOGM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHNIDOJKJMP) == 0x10, "GHNIDOJKJMP size mismatch");
UNITYSDK_DIAG_POP
