#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KBMBEMADLNE_CTOR_OFFSET UNITYSDK_OFFSET(0xC28CFD0)
#define KBMBEMADLNE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC28CF10)

namespace offsets {
struct KBMBEMADLNE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68860u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC28CFD0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC28CF10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBMBEMADLNE_TypeDefinitionIndex = 68860u;
#pragma pack(push, 1)
class KBMBEMADLNE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC28CFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBMBEMADLNE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBMBEMADLNE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::JFMOKAKOEEJ* (*)(::RPG::GameCore::ItemDisplaySortNewRow*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC28CF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::JFMOKAKOEEJ* BPLPBPMEODA(::RPG::GameCore::ItemDisplaySortNewRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBMBEMADLNE_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JFMOKAKOEEJ* (*)(::RPG::GameCore::ItemDisplaySortNewRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBMBEMADLNE_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBMBEMADLNE) == 0x10, "KBMBEMADLNE size mismatch");
UNITYSDK_DIAG_POP
