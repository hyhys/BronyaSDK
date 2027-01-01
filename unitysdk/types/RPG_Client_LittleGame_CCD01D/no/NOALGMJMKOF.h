#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NOALGMJMKOF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E988F50)
#define NOALGMJMKOF_GETTRIGGER_OFFSET UNITYSDK_OFFSET(0x1E989080)
#define NOALGMJMKOF_FILTER_OFFSET UNITYSDK_OFFSET(0x1E9891A0)
#define NOALGMJMKOF_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1E989250)

namespace offsets {
struct NOALGMJMKOF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44504u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DBNOOEHAEAC = 0x28u;
    static constexpr ::std::size_t kField_BGKHCJPFFLN = 0x30u;
    static constexpr ::std::size_t kField_PMBNNOOFAOM = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E988F50u;
    static constexpr ::std::uintptr_t kRva_GetTrigger = 0x1E989080u;
    static constexpr int kSlot_GetTrigger = 8;
    static constexpr ::std::uintptr_t kRva_Filter = 0x1E9891A0u;
    static constexpr int kSlot_Filter = 9;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1E989250u;
    static constexpr int kSlot_Execute = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOALGMJMKOF_TypeDefinitionIndex = 44504u;
#pragma pack(push, 1)
class NOALGMJMKOF : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::Il2CppList<::KHPOKIKCOFO*>* DBNOOEHAEAC; // 0x28
    ::Il2CppList<::FAHKECADCOF*>* BGKHCJPFFLN; // 0x30
    ::Il2CppObject* PMBNNOOFAOM; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E988F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOALGMJMKOF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOALGMJMKOF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTrigger = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetTrigger { static constexpr ::std::uintptr_t rva = 0x1E989080u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetTrigger"; using Fn = Fn_GetTrigger; };
    ::Il2CppObject* GetTrigger(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOALGMJMKOF_GETTRIGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOALGMJMKOF_GETTRIGGER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetTrigger(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Filter = ::System::Boolean (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*);
    struct Hook_Filter { static constexpr ::std::uintptr_t rva = 0x1E9891A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Filter"; using Fn = Fn_Filter; };
    ::System::Boolean Filter(::KHPOKIKCOFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOALGMJMKOF_FILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOALGMJMKOF_FILTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Filter(::KHPOKIKCOFO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::Il2CppList<::KHPOKIKCOFO*>*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1E989250u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::Il2CppList<::KHPOKIKCOFO*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOALGMJMKOF_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::KHPOKIKCOFO*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOALGMJMKOF_EXECUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::Il2CppList<::KHPOKIKCOFO*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOALGMJMKOF) == 0x40, "NOALGMJMKOF size mismatch");
static_assert(offsetof(NOALGMJMKOF, DBNOOEHAEAC) == 0x28, "NOALGMJMKOF.DBNOOEHAEAC offset mismatch");
static_assert(offsetof(NOALGMJMKOF, BGKHCJPFFLN) == 0x30, "NOALGMJMKOF.BGKHCJPFFLN offset mismatch");
static_assert(offsetof(NOALGMJMKOF, PMBNNOOFAOM) == 0x38, "NOALGMJMKOF.PMBNNOOFAOM offset mismatch");
UNITYSDK_DIAG_POP
