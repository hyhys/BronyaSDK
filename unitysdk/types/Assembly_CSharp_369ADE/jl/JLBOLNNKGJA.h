#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/bd/BDLLMBMMMJG.h"

#define JLBOLNNKGJA_CTOR_OFFSET UNITYSDK_OFFSET(0xC149710)
#define JLBOLNNKGJA_MAMEOAJHLIH_OFFSET UNITYSDK_OFFSET(0xC149790)

namespace offsets {
struct JLBOLNNKGJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51667u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OJAHLJGABMJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC149710u;
    static constexpr ::std::uintptr_t kRva_MAMEOAJHLIH = 0xC149790u;
    static constexpr int kSlot_MAMEOAJHLIH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLBOLNNKGJA_TypeDefinitionIndex = 51667u;
#pragma pack(push, 1)
class JLBOLNNKGJA : public ::Il2CppObject {
public:
    ::Il2CppObject* OJAHLJGABMJ; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC149710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLBOLNNKGJA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLBOLNNKGJA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MAMEOAJHLIH = ::DEIPGFGBEMG* (*)(void*, ::BDLLMBMMMJG, ::PNDPEGGBAIM*, const ::MethodInfo*);
    struct Hook_MAMEOAJHLIH { static constexpr ::std::uintptr_t rva = 0xC149790u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MAMEOAJHLIH"; using Fn = Fn_MAMEOAJHLIH; };
    ::DEIPGFGBEMG* MAMEOAJHLIH(::BDLLMBMMMJG a1, ::PNDPEGGBAIM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLBOLNNKGJA_MAMEOAJHLIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEIPGFGBEMG* (*)(void*, ::BDLLMBMMMJG, ::PNDPEGGBAIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLBOLNNKGJA_MAMEOAJHLIH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::DEIPGFGBEMG* CallVirtual_MAMEOAJHLIH(::BDLLMBMMMJG a1, ::PNDPEGGBAIM* a2) {
        return ::unitysdk::invoke_virtual<::DEIPGFGBEMG*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLBOLNNKGJA) == 0x18, "JLBOLNNKGJA size mismatch");
static_assert(offsetof(JLBOLNNKGJA, OJAHLJGABMJ) == 0x10, "JLBOLNNKGJA.OJAHLJGABMJ offset mismatch");
UNITYSDK_DIAG_POP
