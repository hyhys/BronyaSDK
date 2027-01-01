#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/bd/BDLLMBMMMJG.h"

#define BJHGOLBPOBB_CTOR_OFFSET UNITYSDK_OFFSET(0xC7FA5A0)
#define BJHGOLBPOBB_BGOMKDMBLKK_OFFSET UNITYSDK_OFFSET(0xC7FA620)

namespace offsets {
struct BJHGOLBPOBB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51658u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FAEGPGKBBLI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7FA5A0u;
    static constexpr ::std::uintptr_t kRva_BGOMKDMBLKK = 0xC7FA620u;
    static constexpr int kSlot_BGOMKDMBLKK = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJHGOLBPOBB_TypeDefinitionIndex = 51658u;
#pragma pack(push, 1)
class BJHGOLBPOBB : public ::Il2CppObject {
public:
    ::Il2CppObject* FAEGPGKBBLI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7FA5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJHGOLBPOBB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJHGOLBPOBB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BGOMKDMBLKK = ::PNDPEGGBAIM* (*)(void*, ::BDLLMBMMMJG, ::KOBADEHAFCH*, const ::MethodInfo*);
    struct Hook_BGOMKDMBLKK { static constexpr ::std::uintptr_t rva = 0xC7FA620u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BGOMKDMBLKK"; using Fn = Fn_BGOMKDMBLKK; };
    ::PNDPEGGBAIM* BGOMKDMBLKK(::BDLLMBMMMJG a1, ::KOBADEHAFCH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJHGOLBPOBB_BGOMKDMBLKK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PNDPEGGBAIM* (*)(void*, ::BDLLMBMMMJG, ::KOBADEHAFCH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJHGOLBPOBB_BGOMKDMBLKK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::PNDPEGGBAIM* CallVirtual_BGOMKDMBLKK(::BDLLMBMMMJG a1, ::KOBADEHAFCH* a2) {
        return ::unitysdk::invoke_virtual<::PNDPEGGBAIM*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJHGOLBPOBB) == 0x18, "BJHGOLBPOBB size mismatch");
static_assert(offsetof(BJHGOLBPOBB, FAEGPGKBBLI) == 0x10, "BJHGOLBPOBB.FAEGPGKBBLI offset mismatch");
UNITYSDK_DIAG_POP
