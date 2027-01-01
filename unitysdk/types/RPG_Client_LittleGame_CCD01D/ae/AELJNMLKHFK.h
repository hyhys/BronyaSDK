#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AELJNMLKHFK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E83E980)
#define AELJNMLKHFK_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1E83E990)
#define AELJNMLKHFK_TEARDOWN_OFFSET UNITYSDK_OFFSET(0x1E83EA40)
#define AELJNMLKHFK_CLEANUP_OFFSET UNITYSDK_OFFSET(0x1E83EA90)

namespace offsets {
struct AELJNMLKHFK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44150u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::size_t kField_PJJIDEMDPAP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E83E980u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1E83E990u;
    static constexpr int kSlot_Initialize = 5;
    static constexpr ::std::uintptr_t kRva_TearDown = 0x1E83EA40u;
    static constexpr int kSlot_TearDown = 6;
    static constexpr ::std::uintptr_t kRva_Cleanup = 0x1E83EA90u;
    static constexpr int kSlot_Cleanup = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AELJNMLKHFK_TypeDefinitionIndex = 44150u;
#pragma pack(push, 1)
class AELJNMLKHFK : public ::Il2CppObject {
public:
    ::FDPALAEIHPB* FKINCGODJEP; // 0x10
    ::JPMKMMMGNJN* PDENFEFCAGN; // 0x18
    ::ILILKFMOKEB* PJJIDEMDPAP; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::JPMKMMMGNJN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E83E980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::JPMKMMMGNJN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AELJNMLKHFK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::JPMKMMMGNJN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AELJNMLKHFK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1E83E990u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AELJNMLKHFK_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AELJNMLKHFK_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0x1E83EA40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AELJNMLKHFK_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AELJNMLKHFK_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Cleanup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Cleanup { static constexpr ::std::uintptr_t rva = 0x1E83EA90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Cleanup"; using Fn = Fn_Cleanup; };
    ::System::Void Cleanup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AELJNMLKHFK_CLEANUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AELJNMLKHFK_CLEANUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Cleanup() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AELJNMLKHFK) == 0x28, "AELJNMLKHFK size mismatch");
static_assert(offsetof(AELJNMLKHFK, FKINCGODJEP) == 0x10, "AELJNMLKHFK.FKINCGODJEP offset mismatch");
static_assert(offsetof(AELJNMLKHFK, PDENFEFCAGN) == 0x18, "AELJNMLKHFK.PDENFEFCAGN offset mismatch");
static_assert(offsetof(AELJNMLKHFK, PJJIDEMDPAP) == 0x20, "AELJNMLKHFK.PJJIDEMDPAP offset mismatch");
UNITYSDK_DIAG_POP
