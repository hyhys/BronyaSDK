#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DKKLBCHCLIB_INIT_OFFSET UNITYSDK_OFFSET(0x115C0)
#define DKKLBCHCLIB_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x31B6820)
#define DKKLBCHCLIB_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define DKKLBCHCLIB_GET_POOL_OFFSET UNITYSDK_OFFSET(0x1D30)
#define DKKLBCHCLIB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3ECA420)
#define DKKLBCHCLIB_DGDBHIHEGAN_OFFSET UNITYSDK_OFFSET(0x3ED3780)
#define DKKLBCHCLIB_MFNKOLACFDL_OFFSET UNITYSDK_OFFSET(0x3ED37C0)
#define DKKLBCHCLIB_KHOIKAJKOBA_OFFSET UNITYSDK_OFFSET(0x3ED3810)
#define DKKLBCHCLIB_HBLOEMHMJFJ_OFFSET UNITYSDK_OFFSET(0x3ED3850)
#define DKKLBCHCLIB_GFLKJLOFIPA_OFFSET UNITYSDK_OFFSET(0x3ED38A0)

namespace offsets {
struct DKKLBCHCLIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11040u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BEHHICMOFIE = 0x0u;
    static constexpr ::std::size_t kField_IKKNJMJCDOJ = 0x8u;
    static constexpr ::std::uintptr_t kRva_Init = 0x115C0u;
    static constexpr int kSlot_Init = 7;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0x31B6820u;
    static constexpr int kSlot_get_IsValid = 4;
    static constexpr ::std::uintptr_t kRva_get_Offset = 0xB2E0u;
    static constexpr int kSlot_get_Offset = 5;
    static constexpr ::std::uintptr_t kRva_get_Pool = 0x1D30u;
    static constexpr int kSlot_get_Pool = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x3ECA420u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_DGDBHIHEGAN = 0x3ED3780u;
    static constexpr ::std::uintptr_t kRva_MFNKOLACFDL = 0x3ED37C0u;
    static constexpr ::std::uintptr_t kRva_KHOIKAJKOBA = 0x3ED3810u;
    static constexpr ::std::uintptr_t kRva_HBLOEMHMJFJ = 0x3ED3850u;
    static constexpr ::std::uintptr_t kRva_GFLKJLOFIPA = 0x3ED38A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DKKLBCHCLIB_TypeDefinitionIndex = 11040u;
#pragma pack(push, 1)
struct DKKLBCHCLIB {
    ::LELCKJPOPAO* BEHHICMOFIE; // 0x0
    ::System::UInt32 IKKNJMJCDOJ; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Init = ::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x115C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::LELCKJPOPAO* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKKLBCHCLIB_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKKLBCHCLIB_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::LELCKJPOPAO* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x31B6820u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKKLBCHCLIB_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKKLBCHCLIB_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Offset = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Offset { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Offset"; using Fn = Fn_get_Offset; };
    ::System::UInt32 get_Offset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKKLBCHCLIB_GET_OFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKKLBCHCLIB_GET_OFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Offset() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Pool = ::LELCKJPOPAO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pool { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Pool"; using Fn = Fn_get_Pool; };
    ::LELCKJPOPAO* get_Pool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKKLBCHCLIB_GET_POOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LELCKJPOPAO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKKLBCHCLIB_GET_POOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LELCKJPOPAO* CallVirtual_get_Pool() {
        return ::unitysdk::invoke_virtual<::LELCKJPOPAO*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x3ECA420u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKKLBCHCLIB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKKLBCHCLIB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_DGDBHIHEGAN = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DGDBHIHEGAN { static constexpr ::std::uintptr_t rva = 0x3ED3780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGDBHIHEGAN"; using Fn = Fn_DGDBHIHEGAN; };
    ::Il2CppObject* DGDBHIHEGAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKKLBCHCLIB_DGDBHIHEGAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKKLBCHCLIB_DGDBHIHEGAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MFNKOLACFDL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MFNKOLACFDL { static constexpr ::std::uintptr_t rva = 0x3ED37C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFNKOLACFDL"; using Fn = Fn_MFNKOLACFDL; };
    ::System::Void MFNKOLACFDL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKKLBCHCLIB_MFNKOLACFDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKKLBCHCLIB_MFNKOLACFDL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHOIKAJKOBA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_KHOIKAJKOBA { static constexpr ::std::uintptr_t rva = 0x3ED3810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHOIKAJKOBA"; using Fn = Fn_KHOIKAJKOBA; };
    ::Il2CppObject* KHOIKAJKOBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKKLBCHCLIB_KHOIKAJKOBA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKKLBCHCLIB_KHOIKAJKOBA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HBLOEMHMJFJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HBLOEMHMJFJ { static constexpr ::std::uintptr_t rva = 0x3ED3850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBLOEMHMJFJ"; using Fn = Fn_HBLOEMHMJFJ; };
    ::System::Void HBLOEMHMJFJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKKLBCHCLIB_HBLOEMHMJFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKKLBCHCLIB_HBLOEMHMJFJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFLKJLOFIPA = ::RPG::GameCore::PerFloorConflictRelativeMissionBakedData* (*)(void*, const ::MethodInfo*);
    struct Hook_GFLKJLOFIPA { static constexpr ::std::uintptr_t rva = 0x3ED38A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLKJLOFIPA"; using Fn = Fn_GFLKJLOFIPA; };
    ::RPG::GameCore::PerFloorConflictRelativeMissionBakedData* GFLKJLOFIPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKKLBCHCLIB_GFLKJLOFIPA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PerFloorConflictRelativeMissionBakedData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKKLBCHCLIB_GFLKJLOFIPA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DKKLBCHCLIB) == 0x10, "DKKLBCHCLIB size mismatch");
static_assert(offsetof(DKKLBCHCLIB, BEHHICMOFIE) == 0x0, "DKKLBCHCLIB.BEHHICMOFIE offset mismatch");
static_assert(offsetof(DKKLBCHCLIB, IKKNJMJCDOJ) == 0x8, "DKKLBCHCLIB.IKKNJMJCDOJ offset mismatch");
UNITYSDK_DIAG_POP
