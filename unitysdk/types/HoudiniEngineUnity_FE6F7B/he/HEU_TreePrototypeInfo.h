#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_TREEPROTOTYPEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1D9307B0)
#define HOUDINIENGINEUNITY_HEU_TREEPROTOTYPEINFO_ISEQUIVALENTTO_OFFSET UNITYSDK_OFFSET(0x1D93E430)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_TreePrototypeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42405u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__prefabPath = 0x10u;
    static constexpr ::std::size_t kField__bendfactor = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D9307B0u;
    static constexpr ::std::uintptr_t kRva_IsEquivalentTo = 0x1D93E430u;
    static constexpr int kSlot_IsEquivalentTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_TreePrototypeInfo_TypeDefinitionIndex = 42405u;
#pragma pack(push, 1)
class HEU_TreePrototypeInfo : public ::Il2CppObject {
public:
    ::System::String* _prefabPath; // 0x10
    ::System::Single _bendfactor; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D9307B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TREEPROTOTYPEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TREEPROTOTYPEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsEquivalentTo = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_TreePrototypeInfo*, const ::MethodInfo*);
    struct Hook_IsEquivalentTo { static constexpr ::std::uintptr_t rva = 0x1D93E430u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsEquivalentTo"; using Fn = Fn_IsEquivalentTo; };
    ::System::Boolean IsEquivalentTo(::HoudiniEngineUnity::HEU_TreePrototypeInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TREEPROTOTYPEINFO_ISEQUIVALENTTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_TreePrototypeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TREEPROTOTYPEINFO_ISEQUIVALENTTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsEquivalentTo(::HoudiniEngineUnity::HEU_TreePrototypeInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_TreePrototypeInfo) == 0x20, "HEU_TreePrototypeInfo size mismatch");
static_assert(offsetof(HEU_TreePrototypeInfo, _prefabPath) == 0x10, "HEU_TreePrototypeInfo._prefabPath offset mismatch");
static_assert(offsetof(HEU_TreePrototypeInfo, _bendfactor) == 0x18, "HEU_TreePrototypeInfo._bendfactor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
