#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HMFIAKBFICH_CTOR_OFFSET UNITYSDK_OFFSET(0x17855C20)

namespace offsets {
struct HMFIAKBFICH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85258u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HKMIJJBMKDJ = 0x10u;
    static constexpr ::std::size_t kField_ELIMDKMMGBO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17855C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMFIAKBFICH_TypeDefinitionIndex = 85258u;
#pragma pack(push, 1)
class HMFIAKBFICH : public ::Il2CppObject {
public:
    ::Il2CppList<::BJHMBGLPOLB*>* HKMIJJBMKDJ; // 0x10
    ::OOCCBMLAELL* ELIMDKMMGBO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OOCCBMLAELL*, ::Il2CppList<::BJHMBGLPOLB*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17855C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OOCCBMLAELL* a1, ::Il2CppList<::BJHMBGLPOLB*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFIAKBFICH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OOCCBMLAELL*, ::Il2CppList<::BJHMBGLPOLB*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFIAKBFICH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMFIAKBFICH) == 0x20, "HMFIAKBFICH size mismatch");
static_assert(offsetof(HMFIAKBFICH, HKMIJJBMKDJ) == 0x10, "HMFIAKBFICH.HKMIJJBMKDJ offset mismatch");
static_assert(offsetof(HMFIAKBFICH, ELIMDKMMGBO) == 0x18, "HMFIAKBFICH.ELIMDKMMGBO offset mismatch");
UNITYSDK_DIAG_POP
