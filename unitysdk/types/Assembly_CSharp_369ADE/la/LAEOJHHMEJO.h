#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LAEOJHHMEJO_CTOR_OFFSET UNITYSDK_OFFSET(0xC5A4840)
#define LAEOJHHMEJO_COMPARE_OFFSET UNITYSDK_OFFSET(0xC5A4880)
#define LAEOJHHMEJO_IKJFCHCHHNH_OFFSET UNITYSDK_OFFSET(0xC5A4B40)
#define LAEOJHHMEJO_JIGJDOFEJMI_OFFSET UNITYSDK_OFFSET(0xC5A4D00)
#define LAEOJHHMEJO_TRANSFORM_OFFSET UNITYSDK_OFFSET(0xC5A4DE0)

namespace offsets {
struct LAEOJHHMEJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61580u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AALGBNBLDFG = 0x18u;
    static constexpr ::std::size_t kField_HNGJMPDONDF = 0x20u;
    static constexpr ::std::size_t kField_NECCFJNAMFL = 0x28u;
    static constexpr ::std::size_t kField_OOHLBFDJMBJ = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5A4840u;
    static constexpr ::std::uintptr_t kRva_Compare = 0xC5A4880u;
    static constexpr int kSlot_Compare = 7;
    static constexpr ::std::uintptr_t kRva_IKJFCHCHHNH = 0xC5A4B40u;
    static constexpr ::std::uintptr_t kRva_JIGJDOFEJMI = 0xC5A4D00u;
    static constexpr int kSlot_JIGJDOFEJMI = 6;
    static constexpr ::std::uintptr_t kRva_Transform = 0xC5A4DE0u;
    static constexpr int kSlot_Transform = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LAEOJHHMEJO_TypeDefinitionIndex = 61580u;
#pragma pack(push, 1)
class LAEOJHHMEJO : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x8];
    ::RPG::GameCore::JsonEnum* AALGBNBLDFG; // 0x18
    ::Il2CppDictionary<::RPG::GameCore::GameEntity*, ::System::Int32>* HNGJMPDONDF; // 0x20
    ::System::Boolean NECCFJNAMFL; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Int32 OOHLBFDJMBJ; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TargetSortByElationPriority*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5A4840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TargetSortByElationPriority* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAEOJHHMEJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TargetSortByElationPriority*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAEOJHHMEJO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Compare = ::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0xC5A4880u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    ::System::Int32 Compare(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAEOJHHMEJO_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAEOJHHMEJO_COMPARE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Compare(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_IKJFCHCHHNH = ::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IKJFCHCHHNH { static constexpr ::std::uintptr_t rva = 0xC5A4B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKJFCHCHHNH"; using Fn = Fn_IKJFCHCHHNH; };
    ::System::Int32 IKJFCHCHHNH(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAEOJHHMEJO_IKJFCHCHHNH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAEOJHHMEJO_IKJFCHCHHNH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JIGJDOFEJMI = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_JIGJDOFEJMI { static constexpr ::std::uintptr_t rva = 0xC5A4D00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JIGJDOFEJMI"; using Fn = Fn_JIGJDOFEJMI; };
    ::System::Void JIGJDOFEJMI(::RPG::GameCore::TaskContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAEOJHHMEJO_JIGJDOFEJMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAEOJHHMEJO_JIGJDOFEJMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JIGJDOFEJMI(::RPG::GameCore::TaskContext* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Transform = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_Transform { static constexpr ::std::uintptr_t rva = 0xC5A4DE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Transform"; using Fn = Fn_Transform; };
    ::System::Void Transform(::RPG::GameCore::TaskContext* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAEOJHHMEJO_TRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAEOJHHMEJO_TRANSFORM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Transform(::RPG::GameCore::TaskContext* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LAEOJHHMEJO) == 0x30, "LAEOJHHMEJO size mismatch");
static_assert(offsetof(LAEOJHHMEJO, AALGBNBLDFG) == 0x18, "LAEOJHHMEJO.AALGBNBLDFG offset mismatch");
static_assert(offsetof(LAEOJHHMEJO, HNGJMPDONDF) == 0x20, "LAEOJHHMEJO.HNGJMPDONDF offset mismatch");
static_assert(offsetof(LAEOJHHMEJO, NECCFJNAMFL) == 0x28, "LAEOJHHMEJO.NECCFJNAMFL offset mismatch");
static_assert(offsetof(LAEOJHHMEJO, OOHLBFDJMBJ) == 0x2C, "LAEOJHHMEJO.OOHLBFDJMBJ offset mismatch");
UNITYSDK_DIAG_POP
