#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IAMCCGHEIJK_PKDCHPDNGOJ_CTOR_OFFSET UNITYSDK_OFFSET(0x17907C30)
#define IAMCCGHEIJK_PKDCHPDNGOJ_ENTER_OFFSET UNITYSDK_OFFSET(0x1790BD90)
#define IAMCCGHEIJK_PKDCHPDNGOJ_TICK_OFFSET UNITYSDK_OFFSET(0x1790BDE0)
#define IAMCCGHEIJK_PKDCHPDNGOJ_EXIT_OFFSET UNITYSDK_OFFSET(0x1790BE30)

namespace offsets {
struct IAMCCGHEIJK__PKDCHPDNGOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64875u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17907C30u;
    static constexpr ::std::uintptr_t kRva_Enter = 0x1790BD90u;
    static constexpr int kSlot_Enter = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1790BDE0u;
    static constexpr int kSlot_Tick = 5;
    static constexpr ::std::uintptr_t kRva_Exit = 0x1790BE30u;
    static constexpr int kSlot_Exit = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAMCCGHEIJK__PKDCHPDNGOJ_TypeDefinitionIndex = 64875u;
#pragma pack(push, 1)
class IAMCCGHEIJK__PKDCHPDNGOJ : public ::Il2CppObject {
public:
    ::IAMCCGHEIJK* CFKHNPGEAJA; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17907C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAMCCGHEIJK_PKDCHPDNGOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAMCCGHEIJK_PKDCHPDNGOJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Enter = ::System::Void (*)(void*, ::IAMCCGHEIJK*, const ::MethodInfo*);
    struct Hook_Enter { static constexpr ::std::uintptr_t rva = 0x1790BD90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Enter"; using Fn = Fn_Enter; };
    ::System::Void Enter(::IAMCCGHEIJK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAMCCGHEIJK_PKDCHPDNGOJ_ENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IAMCCGHEIJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAMCCGHEIJK_PKDCHPDNGOJ_ENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Enter(::IAMCCGHEIJK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::IAMCCGHEIJK*, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1790BDE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::IAMCCGHEIJK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAMCCGHEIJK_PKDCHPDNGOJ_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IAMCCGHEIJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAMCCGHEIJK_PKDCHPDNGOJ_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::IAMCCGHEIJK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Exit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Exit { static constexpr ::std::uintptr_t rva = 0x1790BE30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Exit"; using Fn = Fn_Exit; };
    ::System::Void Exit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAMCCGHEIJK_PKDCHPDNGOJ_EXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAMCCGHEIJK_PKDCHPDNGOJ_EXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Exit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAMCCGHEIJK__PKDCHPDNGOJ) == 0x18, "IAMCCGHEIJK__PKDCHPDNGOJ size mismatch");
static_assert(offsetof(IAMCCGHEIJK__PKDCHPDNGOJ, CFKHNPGEAJA) == 0x10, "IAMCCGHEIJK__PKDCHPDNGOJ.CFKHNPGEAJA offset mismatch");
UNITYSDK_DIAG_POP
