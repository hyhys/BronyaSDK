#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PMNOLJMLIFH_CTOR_OFFSET UNITYSDK_OFFSET(0xD482960)
#define PMNOLJMLIFH_AMFONDKCDEN_OFFSET UNITYSDK_OFFSET(0xD4827D0)
#define PMNOLJMLIFH_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xD482840)
#define PMNOLJMLIFH_CIJMOJJPBBN_OFFSET UNITYSDK_OFFSET(0xD4828A0)

namespace offsets {
struct PMNOLJMLIFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69855u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKCFPAPCJP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD482960u;
    static constexpr ::std::uintptr_t kRva_AMFONDKCDEN = 0xD4827D0u;
    static constexpr int kSlot_AMFONDKCDEN = 4;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xD482840u;
    static constexpr int kSlot_PJPFIHFAHGO = 5;
    static constexpr ::std::uintptr_t kRva_CIJMOJJPBBN = 0xD4828A0u;
    static constexpr int kSlot_CIJMOJJPBBN = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMNOLJMLIFH_TypeDefinitionIndex = 69855u;
#pragma pack(push, 1)
class PMNOLJMLIFH : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* OFKCFPAPCJP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD482960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMNOLJMLIFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMNOLJMLIFH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AMFONDKCDEN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AMFONDKCDEN { static constexpr ::std::uintptr_t rva = 0xD4827D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AMFONDKCDEN"; using Fn = Fn_AMFONDKCDEN; };
    ::System::Void AMFONDKCDEN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMNOLJMLIFH_AMFONDKCDEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMNOLJMLIFH_AMFONDKCDEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AMFONDKCDEN(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xD482840u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMNOLJMLIFH_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMNOLJMLIFH_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PJPFIHFAHGO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_CIJMOJJPBBN = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CIJMOJJPBBN { static constexpr ::std::uintptr_t rva = 0xD4828A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CIJMOJJPBBN"; using Fn = Fn_CIJMOJJPBBN; };
    ::System::Boolean CIJMOJJPBBN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMNOLJMLIFH_CIJMOJJPBBN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMNOLJMLIFH_CIJMOJJPBBN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CIJMOJJPBBN(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMNOLJMLIFH) == 0x18, "PMNOLJMLIFH size mismatch");
static_assert(offsetof(PMNOLJMLIFH, OFKCFPAPCJP) == 0x10, "PMNOLJMLIFH.OFKCFPAPCJP offset mismatch");
UNITYSDK_DIAG_POP
