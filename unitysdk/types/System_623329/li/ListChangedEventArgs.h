#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/li/ListChangedType.h"
#include "unitysdk/types/mscorlib_137265/ev/EventArgs.h"

#define SYSTEM_COMPONENTMODEL_LISTCHANGEDEVENTARGS_CTOR_OFFSET UNITYSDK_OFFSET(0x21197BA0)
#define SYSTEM_COMPONENTMODEL_LISTCHANGEDEVENTARGS_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21197BE0)

namespace System::ComponentModel {
namespace offsets {
struct ListChangedEventArgs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2610u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_newIndex = 0x10u;
    static constexpr ::std::size_t kField_listChangedType = 0x14u;
    static constexpr ::std::size_t kField_oldIndex = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21197BA0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21197BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ListChangedEventArgs_TypeDefinitionIndex = 2610u;
#pragma pack(push, 1)
class ListChangedEventArgs : public ::System::EventArgs {
public:
    ::System::Int32 newIndex; // 0x10
    ::System::ComponentModel::ListChangedType listChangedType; // 0x14
    ::System::Int32 oldIndex; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::ComponentModel::ListChangedType, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21197BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::ComponentModel::ListChangedType a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_LISTCHANGEDEVENTARGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::ComponentModel::ListChangedType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_LISTCHANGEDEVENTARGS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::ComponentModel::ListChangedType, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21197BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::ComponentModel::ListChangedType a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_LISTCHANGEDEVENTARGS_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::ComponentModel::ListChangedType, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_LISTCHANGEDEVENTARGS_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ListChangedEventArgs) == 0x20, "ListChangedEventArgs size mismatch");
static_assert(offsetof(ListChangedEventArgs, newIndex) == 0x10, "ListChangedEventArgs.newIndex offset mismatch");
static_assert(offsetof(ListChangedEventArgs, listChangedType) == 0x14, "ListChangedEventArgs.listChangedType offset mismatch");
static_assert(offsetof(ListChangedEventArgs, oldIndex) == 0x18, "ListChangedEventArgs.oldIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::ComponentModel
