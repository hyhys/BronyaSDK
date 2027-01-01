#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KBGIPLCCOCI_CTOR_OFFSET UNITYSDK_OFFSET(0xC2688D0)
#define KBGIPLCCOCI_GOLDLOOIIGF_OFFSET UNITYSDK_OFFSET(0xC268670)

namespace offsets {
struct KBGIPLCCOCI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78925u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2688D0u;
    static constexpr ::std::uintptr_t kRva_GOLDLOOIIGF = 0xC268670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBGIPLCCOCI_TypeDefinitionIndex = 78925u;
#pragma pack(push, 1)
class KBGIPLCCOCI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2688D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBGIPLCCOCI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBGIPLCCOCI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GOLDLOOIIGF = ::Il2CppList<::HGHEOOINJAK*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GOLDLOOIIGF { static constexpr ::std::uintptr_t rva = 0xC268670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOLDLOOIIGF"; using Fn = Fn_GOLDLOOIIGF; };
    ::Il2CppList<::HGHEOOINJAK*>* GOLDLOOIIGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBGIPLCCOCI_GOLDLOOIIGF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HGHEOOINJAK*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBGIPLCCOCI_GOLDLOOIIGF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBGIPLCCOCI) == 0x10, "KBGIPLCCOCI size mismatch");
UNITYSDK_DIAG_POP
