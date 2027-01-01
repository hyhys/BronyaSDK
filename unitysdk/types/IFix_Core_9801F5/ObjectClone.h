#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFIX_CORE_OBJECTCLONE_CTOR_OFFSET UNITYSDK_OFFSET(0x1D962F20)
#define IFIX_CORE_OBJECTCLONE_CLONE_OFFSET UNITYSDK_OFFSET(0x1D960B30)

namespace IFix::Core {
namespace offsets {
struct ObjectClone_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7152u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_memberwiseClone = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D962F20u;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1D960B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObjectClone_TypeDefinitionIndex = 7152u;
#pragma pack(push, 1)
class ObjectClone : public ::Il2CppObject {
public:
    ::System::Reflection::MethodInfo_* memberwiseClone; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D962F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_OBJECTCLONE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_OBJECTCLONE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clone = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1D960B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Il2CppObject* Clone(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_OBJECTCLONE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_OBJECTCLONE_CLONE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObjectClone) == 0x18, "ObjectClone size mismatch");
static_assert(offsetof(ObjectClone, memberwiseClone) == 0x10, "ObjectClone.memberwiseClone offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IFix::Core
