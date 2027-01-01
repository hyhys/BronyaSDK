#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/no/NotifyCollectionChangedAction.h"
#include "unitysdk/types/mscorlib_137265/ev/EventArgs.h"

#define SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_CTOR_OFFSET UNITYSDK_OFFSET(0x21185C10)
#define SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21185D90)
#define SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x21186060)
#define SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x21186280)
#define SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_CTOR_OFFSET_5 UNITYSDK_OFFSET(0x21186470)
#define SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_CTOR_OFFSET_6 UNITYSDK_OFFSET(0x211866E0)
#define SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_CTOR_OFFSET_7 UNITYSDK_OFFSET(0x211869F0)
#define SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_CTOR_OFFSET_8 UNITYSDK_OFFSET(0x21186C60)
#define SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_INITIALIZEADDORREMOVE_OFFSET UNITYSDK_OFFSET(0x21185FC0)
#define SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_INITIALIZEADD_OFFSET UNITYSDK_OFFSET(0x21185D30)
#define SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_INITIALIZEREMOVE_OFFSET UNITYSDK_OFFSET(0x21186EB0)
#define SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_INITIALIZEMOVEORREPLACE_OFFSET UNITYSDK_OFFSET(0x21186950)
#define SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_GET_ACTION_OFFSET UNITYSDK_OFFSET(0x21186F10)
#define SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_GET_NEWITEMS_OFFSET UNITYSDK_OFFSET(0x21186F20)
#define SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_GET_OLDITEMS_OFFSET UNITYSDK_OFFSET(0x21186F30)

namespace System::Collections::Specialized {
namespace offsets {
struct NotifyCollectionChangedEventArgs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3001u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__oldItems = 0x10u;
    static constexpr ::std::size_t kField__newItems = 0x18u;
    static constexpr ::std::size_t kField__action = 0x20u;
    static constexpr ::std::size_t kField__newStartingIndex = 0x24u;
    static constexpr ::std::size_t kField__oldStartingIndex = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21185C10u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21185D90u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x21186060u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x21186280u;
    static constexpr ::std::uintptr_t kRva__ctor_5 = 0x21186470u;
    static constexpr ::std::uintptr_t kRva__ctor_6 = 0x211866E0u;
    static constexpr ::std::uintptr_t kRva__ctor_7 = 0x211869F0u;
    static constexpr ::std::uintptr_t kRva__ctor_8 = 0x21186C60u;
    static constexpr ::std::uintptr_t kRva_InitializeAddOrRemove = 0x21185FC0u;
    static constexpr ::std::uintptr_t kRva_InitializeAdd = 0x21185D30u;
    static constexpr ::std::uintptr_t kRva_InitializeRemove = 0x21186EB0u;
    static constexpr ::std::uintptr_t kRva_InitializeMoveOrReplace = 0x21186950u;
    static constexpr ::std::uintptr_t kRva_get_Action = 0x21186F10u;
    static constexpr ::std::uintptr_t kRva_get_NewItems = 0x21186F20u;
    static constexpr ::std::uintptr_t kRva_get_OldItems = 0x21186F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NotifyCollectionChangedEventArgs_TypeDefinitionIndex = 3001u;
#pragma pack(push, 1)
class NotifyCollectionChangedEventArgs : public ::System::EventArgs {
public:
    ::System::Collections::IList* _oldItems; // 0x10
    ::System::Collections::IList* _newItems; // 0x18
    ::System::Collections::Specialized::NotifyCollectionChangedAction _action; // 0x20
    ::System::Int32 _newStartingIndex; // 0x24
    ::System::Int32 _oldStartingIndex; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Collections::Specialized::NotifyCollectionChangedAction, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21185C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Collections::Specialized::NotifyCollectionChangedAction a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Collections::Specialized::NotifyCollectionChangedAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Collections::Specialized::NotifyCollectionChangedAction, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21185D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Collections::Specialized::NotifyCollectionChangedAction a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Collections::Specialized::NotifyCollectionChangedAction, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Collections::Specialized::NotifyCollectionChangedAction, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x21186060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Collections::Specialized::NotifyCollectionChangedAction a1, ::Il2CppObject* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Collections::Specialized::NotifyCollectionChangedAction, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::Collections::Specialized::NotifyCollectionChangedAction, ::System::Collections::IList*, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x21186280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::Collections::Specialized::NotifyCollectionChangedAction a1, ::System::Collections::IList* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Collections::Specialized::NotifyCollectionChangedAction, ::System::Collections::IList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_5 = ::System::Void (*)(void*, ::System::Collections::Specialized::NotifyCollectionChangedAction, ::System::Collections::IList*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_5 { static constexpr ::std::uintptr_t rva = 0x21186470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_5; };
    ::System::Void _ctor_5(::System::Collections::Specialized::NotifyCollectionChangedAction a1, ::System::Collections::IList* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_CTOR_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Collections::Specialized::NotifyCollectionChangedAction, ::System::Collections::IList*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_CTOR_OFFSET_5);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_6 = ::System::Void (*)(void*, ::System::Collections::Specialized::NotifyCollectionChangedAction, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_6 { static constexpr ::std::uintptr_t rva = 0x211866E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_6; };
    ::System::Void _ctor_6(::System::Collections::Specialized::NotifyCollectionChangedAction a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_CTOR_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Collections::Specialized::NotifyCollectionChangedAction, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_CTOR_OFFSET_6);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_7 = ::System::Void (*)(void*, ::System::Collections::Specialized::NotifyCollectionChangedAction, ::Il2CppObject*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_7 { static constexpr ::std::uintptr_t rva = 0x211869F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_7; };
    ::System::Void _ctor_7(::System::Collections::Specialized::NotifyCollectionChangedAction a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_CTOR_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Collections::Specialized::NotifyCollectionChangedAction, ::Il2CppObject*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_CTOR_OFFSET_7);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_8 = ::System::Void (*)(void*, ::System::Collections::Specialized::NotifyCollectionChangedAction, ::Il2CppObject*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_8 { static constexpr ::std::uintptr_t rva = 0x21186C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_8; };
    ::System::Void _ctor_8(::System::Collections::Specialized::NotifyCollectionChangedAction a1, ::Il2CppObject* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_CTOR_OFFSET_8 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Collections::Specialized::NotifyCollectionChangedAction, ::Il2CppObject*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_CTOR_OFFSET_8);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_InitializeAddOrRemove = ::System::Void (*)(void*, ::System::Collections::Specialized::NotifyCollectionChangedAction, ::System::Collections::IList*, ::System::Int32, const ::MethodInfo*);
    struct Hook_InitializeAddOrRemove { static constexpr ::std::uintptr_t rva = 0x21185FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeAddOrRemove"; using Fn = Fn_InitializeAddOrRemove; };
    ::System::Void InitializeAddOrRemove(::System::Collections::Specialized::NotifyCollectionChangedAction a1, ::System::Collections::IList* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_INITIALIZEADDORREMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Collections::Specialized::NotifyCollectionChangedAction, ::System::Collections::IList*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_INITIALIZEADDORREMOVE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_InitializeAdd = ::System::Void (*)(void*, ::System::Collections::Specialized::NotifyCollectionChangedAction, ::System::Collections::IList*, ::System::Int32, const ::MethodInfo*);
    struct Hook_InitializeAdd { static constexpr ::std::uintptr_t rva = 0x21185D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeAdd"; using Fn = Fn_InitializeAdd; };
    ::System::Void InitializeAdd(::System::Collections::Specialized::NotifyCollectionChangedAction a1, ::System::Collections::IList* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_INITIALIZEADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Collections::Specialized::NotifyCollectionChangedAction, ::System::Collections::IList*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_INITIALIZEADD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_InitializeRemove = ::System::Void (*)(void*, ::System::Collections::Specialized::NotifyCollectionChangedAction, ::System::Collections::IList*, ::System::Int32, const ::MethodInfo*);
    struct Hook_InitializeRemove { static constexpr ::std::uintptr_t rva = 0x21186EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeRemove"; using Fn = Fn_InitializeRemove; };
    ::System::Void InitializeRemove(::System::Collections::Specialized::NotifyCollectionChangedAction a1, ::System::Collections::IList* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_INITIALIZEREMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Collections::Specialized::NotifyCollectionChangedAction, ::System::Collections::IList*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_INITIALIZEREMOVE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_InitializeMoveOrReplace = ::System::Void (*)(void*, ::System::Collections::Specialized::NotifyCollectionChangedAction, ::System::Collections::IList*, ::System::Collections::IList*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_InitializeMoveOrReplace { static constexpr ::std::uintptr_t rva = 0x21186950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeMoveOrReplace"; using Fn = Fn_InitializeMoveOrReplace; };
    ::System::Void InitializeMoveOrReplace(::System::Collections::Specialized::NotifyCollectionChangedAction a1, ::System::Collections::IList* a2, ::System::Collections::IList* a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_INITIALIZEMOVEORREPLACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Collections::Specialized::NotifyCollectionChangedAction, ::System::Collections::IList*, ::System::Collections::IList*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_INITIALIZEMOVEORREPLACE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_Action = ::System::Collections::Specialized::NotifyCollectionChangedAction (*)(void*, const ::MethodInfo*);
    struct Hook_get_Action { static constexpr ::std::uintptr_t rva = 0x21186F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Action"; using Fn = Fn_get_Action; };
    ::System::Collections::Specialized::NotifyCollectionChangedAction get_Action(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_GET_ACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::Specialized::NotifyCollectionChangedAction (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_GET_ACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NewItems = ::System::Collections::IList* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewItems { static constexpr ::std::uintptr_t rva = 0x21186F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewItems"; using Fn = Fn_get_NewItems; };
    ::System::Collections::IList* get_NewItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_GET_NEWITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_GET_NEWITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OldItems = ::System::Collections::IList* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OldItems { static constexpr ::std::uintptr_t rva = 0x21186F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OldItems"; using Fn = Fn_get_OldItems; };
    ::System::Collections::IList* get_OldItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_GET_OLDITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_NOTIFYCOLLECTIONCHANGEDEVENTARGS_GET_OLDITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NotifyCollectionChangedEventArgs) == 0x30, "NotifyCollectionChangedEventArgs size mismatch");
static_assert(offsetof(NotifyCollectionChangedEventArgs, _oldItems) == 0x10, "NotifyCollectionChangedEventArgs._oldItems offset mismatch");
static_assert(offsetof(NotifyCollectionChangedEventArgs, _newItems) == 0x18, "NotifyCollectionChangedEventArgs._newItems offset mismatch");
static_assert(offsetof(NotifyCollectionChangedEventArgs, _action) == 0x20, "NotifyCollectionChangedEventArgs._action offset mismatch");
static_assert(offsetof(NotifyCollectionChangedEventArgs, _newStartingIndex) == 0x24, "NotifyCollectionChangedEventArgs._newStartingIndex offset mismatch");
static_assert(offsetof(NotifyCollectionChangedEventArgs, _oldStartingIndex) == 0x28, "NotifyCollectionChangedEventArgs._oldStartingIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Collections::Specialized
