#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LFKFJKMGOGH_CTOR_OFFSET UNITYSDK_OFFSET(0xC667E70)
#define LFKFJKMGOGH_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xC667EA0)
#define LFKFJKMGOGH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC667EC0)
#define LFKFJKMGOGH_GET_PREV_OFFSET UNITYSDK_OFFSET(0xC6680A0)
#define LFKFJKMGOGH_SET_PREV_OFFSET UNITYSDK_OFFSET(0xC6680B0)
#define LFKFJKMGOGH_GET_NEXT_OFFSET UNITYSDK_OFFSET(0xC6680C0)
#define LFKFJKMGOGH_SET_NEXT_OFFSET UNITYSDK_OFFSET(0xC6680D0)
#define LFKFJKMGOGH_MDOFJHCLPAC_OFFSET UNITYSDK_OFFSET(0xC6680E0)
#define LFKFJKMGOGH_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xC6680F0)
#define LFKFJKMGOGH_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xC668100)

namespace offsets {
struct LFKFJKMGOGH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56397u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Prev_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_JKJPFJALGKO = 0x18u;
    static constexpr ::std::size_t kField_m_Next_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_PBNCOAFHEIJ = 0x28u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x30u;
    static constexpr ::std::size_t kField_BGOLHKLOFIN = 0x38u;
    static constexpr ::std::size_t kField_BOCOKNFLKID = 0x3Cu;
    static constexpr ::std::size_t kField_EKNMMBFJHHF = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC667E70u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xC667EA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC667EC0u;
    static constexpr int kSlot_Dispose = 10;
    static constexpr ::std::uintptr_t kRva_get_Prev = 0xC6680A0u;
    static constexpr int kSlot_get_Prev = 6;
    static constexpr ::std::uintptr_t kRva_set_Prev = 0xC6680B0u;
    static constexpr int kSlot_set_Prev = 7;
    static constexpr ::std::uintptr_t kRva_get_Next = 0xC6680C0u;
    static constexpr int kSlot_get_Next = 8;
    static constexpr ::std::uintptr_t kRva_set_Next = 0xC6680D0u;
    static constexpr int kSlot_set_Next = 9;
    static constexpr ::std::uintptr_t kRva_MDOFJHCLPAC = 0xC6680E0u;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0xC6680F0u;
    static constexpr int kSlot_get_Priority = 5;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0xC668100u;
    static constexpr int kSlot_HKKFFCBJOKM = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LFKFJKMGOGH_TypeDefinitionIndex = 56397u;
#pragma pack(push, 1)
class LFKFJKMGOGH : public ::Il2CppObject {
public:
    ::HNNOKOOEPEK* m_Prev_k_u_BackingField; // 0x10
    ::Il2CppObject* JKJPFJALGKO; // 0x18
    ::HNNOKOOEPEK* m_Next_k_u_BackingField; // 0x20
    ::Il2CppList<::KFELGAIGHAP*>* PBNCOAFHEIJ; // 0x28
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x30
    ::System::Int32 BGOLHKLOFIN; // 0x38
    ::System::Int32 BOCOKNFLKID; // 0x3C
    ::System::Int32 EKNMMBFJHHF; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SequenceConfig*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC667E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::SequenceConfig* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFKFJKMGOGH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SequenceConfig*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFKFJKMGOGH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::TaskContext*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xC667EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, ::RPG::GameCore::TaskContext* a2, ::Il2CppObject* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFKFJKMGOGH_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::TaskContext*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFKFJKMGOGH_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC667EC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFKFJKMGOGH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFKFJKMGOGH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Prev = ::HNNOKOOEPEK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Prev { static constexpr ::std::uintptr_t rva = 0xC6680A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Prev"; using Fn = Fn_get_Prev; };
    ::HNNOKOOEPEK* get_Prev(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFKFJKMGOGH_GET_PREV_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HNNOKOOEPEK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFKFJKMGOGH_GET_PREV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HNNOKOOEPEK* CallVirtual_get_Prev() {
        return ::unitysdk::invoke_virtual<::HNNOKOOEPEK*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_Prev = ::System::Void (*)(void*, ::HNNOKOOEPEK*, const ::MethodInfo*);
    struct Hook_set_Prev { static constexpr ::std::uintptr_t rva = 0xC6680B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_Prev"; using Fn = Fn_set_Prev; };
    ::System::Void set_Prev(::HNNOKOOEPEK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFKFJKMGOGH_SET_PREV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HNNOKOOEPEK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFKFJKMGOGH_SET_PREV_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Prev(::HNNOKOOEPEK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_Next = ::HNNOKOOEPEK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Next { static constexpr ::std::uintptr_t rva = 0xC6680C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Next"; using Fn = Fn_get_Next; };
    ::HNNOKOOEPEK* get_Next(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFKFJKMGOGH_GET_NEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HNNOKOOEPEK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFKFJKMGOGH_GET_NEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HNNOKOOEPEK* CallVirtual_get_Next() {
        return ::unitysdk::invoke_virtual<::HNNOKOOEPEK*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_Next = ::System::Void (*)(void*, ::HNNOKOOEPEK*, const ::MethodInfo*);
    struct Hook_set_Next { static constexpr ::std::uintptr_t rva = 0xC6680D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "set_Next"; using Fn = Fn_set_Next; };
    ::System::Void set_Next(::HNNOKOOEPEK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFKFJKMGOGH_SET_NEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HNNOKOOEPEK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFKFJKMGOGH_SET_NEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Next(::HNNOKOOEPEK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_MDOFJHCLPAC = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_MDOFJHCLPAC { static constexpr ::std::uintptr_t rva = 0xC6680E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDOFJHCLPAC"; using Fn = Fn_MDOFJHCLPAC; };
    ::System::Int32 MDOFJHCLPAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFKFJKMGOGH_MDOFJHCLPAC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFKFJKMGOGH_MDOFJHCLPAC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Priority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0xC6680F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::System::Int32 get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFKFJKMGOGH_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFKFJKMGOGH_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Priority() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0xC668100u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFKFJKMGOGH_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFKFJKMGOGH_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HKKFFCBJOKM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LFKFJKMGOGH) == 0x48, "LFKFJKMGOGH size mismatch");
static_assert(offsetof(LFKFJKMGOGH, m_Prev_k_u_BackingField) == 0x10, "LFKFJKMGOGH.m_Prev_k_u_BackingField offset mismatch");
static_assert(offsetof(LFKFJKMGOGH, JKJPFJALGKO) == 0x18, "LFKFJKMGOGH.JKJPFJALGKO offset mismatch");
static_assert(offsetof(LFKFJKMGOGH, m_Next_k_u_BackingField) == 0x20, "LFKFJKMGOGH.m_Next_k_u_BackingField offset mismatch");
static_assert(offsetof(LFKFJKMGOGH, PBNCOAFHEIJ) == 0x28, "LFKFJKMGOGH.PBNCOAFHEIJ offset mismatch");
static_assert(offsetof(LFKFJKMGOGH, DDDNLILNMKA) == 0x30, "LFKFJKMGOGH.DDDNLILNMKA offset mismatch");
static_assert(offsetof(LFKFJKMGOGH, BGOLHKLOFIN) == 0x38, "LFKFJKMGOGH.BGOLHKLOFIN offset mismatch");
static_assert(offsetof(LFKFJKMGOGH, BOCOKNFLKID) == 0x3C, "LFKFJKMGOGH.BOCOKNFLKID offset mismatch");
static_assert(offsetof(LFKFJKMGOGH, EKNMMBFJHHF) == 0x40, "LFKFJKMGOGH.EKNMMBFJHHF offset mismatch");
UNITYSDK_DIAG_POP
