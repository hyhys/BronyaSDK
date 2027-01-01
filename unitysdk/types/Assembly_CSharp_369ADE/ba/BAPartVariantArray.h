#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BAPARTVARIANTARRAY_CTOR_OFFSET UNITYSDK_OFFSET(0xD9D2AB0)

namespace RPG::Client {
namespace offsets {
struct BAPartVariantArray_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72682u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_partVariants = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9D2AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAPartVariantArray_TypeDefinitionIndex = 72682u;
#pragma pack(push, 1)
class BAPartVariantArray : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::BAPartVariantRef*>* partVariants; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9D2AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAPARTVARIANTARRAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAPARTVARIANTARRAY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAPartVariantArray) == 0x18, "BAPartVariantArray size mismatch");
static_assert(offsetof(BAPartVariantArray, partVariants) == 0x10, "BAPartVariantArray.partVariants offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
