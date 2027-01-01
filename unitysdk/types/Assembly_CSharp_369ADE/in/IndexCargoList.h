#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INDEXCARGOLIST_CTOR_OFFSET UNITYSDK_OFFSET(0xBF40A50)

namespace offsets {
struct IndexCargoList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48962u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CargoList = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF40A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IndexCargoList_TypeDefinitionIndex = 48962u;
#pragma pack(push, 1)
class IndexCargoList : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::GameObject*>* CargoList; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF40A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INDEXCARGOLIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INDEXCARGOLIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IndexCargoList) == 0x18, "IndexCargoList size mismatch");
static_assert(offsetof(IndexCargoList, CargoList) == 0x10, "IndexCargoList.CargoList offset mismatch");
UNITYSDK_DIAG_POP
