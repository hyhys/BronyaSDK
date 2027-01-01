#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_SHELF_CTOR_OFFSET UNITYSDK_OFFSET(0x1D927A00)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_Shelf_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42296u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__shelfName = 0x10u;
    static constexpr ::std::size_t kField__shelfPath = 0x18u;
    static constexpr ::std::size_t kField__defaultShelf = 0x20u;
    static constexpr ::std::size_t kField__tools = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D927A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_Shelf_TypeDefinitionIndex = 42296u;
#pragma pack(push, 1)
class HEU_Shelf : public ::Il2CppObject {
public:
    ::System::String* _shelfName; // 0x10
    ::System::String* _shelfPath; // 0x18
    ::System::Boolean _defaultShelf; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::Il2CppList<::HoudiniEngineUnity::HEU_ShelfToolData*>* _tools; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D927A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SHELF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SHELF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_Shelf) == 0x30, "HEU_Shelf size mismatch");
static_assert(offsetof(HEU_Shelf, _shelfName) == 0x10, "HEU_Shelf._shelfName offset mismatch");
static_assert(offsetof(HEU_Shelf, _shelfPath) == 0x18, "HEU_Shelf._shelfPath offset mismatch");
static_assert(offsetof(HEU_Shelf, _defaultShelf) == 0x20, "HEU_Shelf._defaultShelf offset mismatch");
static_assert(offsetof(HEU_Shelf, _tools) == 0x28, "HEU_Shelf._tools offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
