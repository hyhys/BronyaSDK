#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/bd/BDLLMBMMMJG.h"

#define DJMAPMIGMEE_CTOR_OFFSET UNITYSDK_OFFSET(0x1102D800)
#define DJMAPMIGMEE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1102D810)
#define DJMAPMIGMEE_MAMEOAJHLIH_OFFSET UNITYSDK_OFFSET(0x1102D890)

namespace offsets {
struct DJMAPMIGMEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51664u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LBAOCACAHFG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1102D800u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1102D810u;
    static constexpr ::std::uintptr_t kRva_MAMEOAJHLIH = 0x1102D890u;
    static constexpr int kSlot_MAMEOAJHLIH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJMAPMIGMEE_TypeDefinitionIndex = 51664u;
#pragma pack(push, 1)
class DJMAPMIGMEE : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass2_0 = ::DJMAPMIGMEE__u_u_c_u_DisplayClass2_0;
    ::Il2CppObject* LBAOCACAHFG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1102D800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJMAPMIGMEE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJMAPMIGMEE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1102D810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJMAPMIGMEE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJMAPMIGMEE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MAMEOAJHLIH = ::DEIPGFGBEMG* (*)(void*, ::BDLLMBMMMJG, ::PNDPEGGBAIM*, const ::MethodInfo*);
    struct Hook_MAMEOAJHLIH { static constexpr ::std::uintptr_t rva = 0x1102D890u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MAMEOAJHLIH"; using Fn = Fn_MAMEOAJHLIH; };
    ::DEIPGFGBEMG* MAMEOAJHLIH(::BDLLMBMMMJG a1, ::PNDPEGGBAIM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJMAPMIGMEE_MAMEOAJHLIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEIPGFGBEMG* (*)(void*, ::BDLLMBMMMJG, ::PNDPEGGBAIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJMAPMIGMEE_MAMEOAJHLIH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::DEIPGFGBEMG* CallVirtual_MAMEOAJHLIH(::BDLLMBMMMJG a1, ::PNDPEGGBAIM* a2) {
        return ::unitysdk::invoke_virtual<::DEIPGFGBEMG*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJMAPMIGMEE) == 0x18, "DJMAPMIGMEE size mismatch");
static_assert(offsetof(DJMAPMIGMEE, LBAOCACAHFG) == 0x10, "DJMAPMIGMEE.LBAOCACAHFG offset mismatch");
UNITYSDK_DIAG_POP
