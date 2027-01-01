#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CBEMFLBJCBF_INIT_OFFSET UNITYSDK_OFFSET(0x115C0)
#define CBEMFLBJCBF_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x31B6820)
#define CBEMFLBJCBF_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define CBEMFLBJCBF_GET_POOL_OFFSET UNITYSDK_OFFSET(0x1D30)
#define CBEMFLBJCBF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3ECA420)
#define CBEMFLBJCBF_INJPGPGPMDO_OFFSET UNITYSDK_OFFSET(0x3EDD7F0)
#define CBEMFLBJCBF_BLGLIHNKEDC_OFFSET UNITYSDK_OFFSET(0x3EDD800)
#define CBEMFLBJCBF_GFLKJLOFIPA_OFFSET UNITYSDK_OFFSET(0x3EDD850)

namespace offsets {
struct CBEMFLBJCBF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10983u;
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
    static constexpr ::std::uintptr_t kRva_INJPGPGPMDO = 0x3EDD7F0u;
    static constexpr ::std::uintptr_t kRva_BLGLIHNKEDC = 0x3EDD800u;
    static constexpr ::std::uintptr_t kRva_GFLKJLOFIPA = 0x3EDD850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CBEMFLBJCBF_TypeDefinitionIndex = 10983u;
#pragma pack(push, 1)
struct CBEMFLBJCBF {
    ::LELCKJPOPAO* BEHHICMOFIE; // 0x0
    ::System::UInt32 IKKNJMJCDOJ; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Init = ::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x115C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::LELCKJPOPAO* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBEMFLBJCBF_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBEMFLBJCBF_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::LELCKJPOPAO* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x31B6820u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBEMFLBJCBF_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBEMFLBJCBF_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Offset = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Offset { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Offset"; using Fn = Fn_get_Offset; };
    ::System::UInt32 get_Offset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBEMFLBJCBF_GET_OFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBEMFLBJCBF_GET_OFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Offset() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Pool = ::LELCKJPOPAO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pool { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Pool"; using Fn = Fn_get_Pool; };
    ::LELCKJPOPAO* get_Pool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBEMFLBJCBF_GET_POOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LELCKJPOPAO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBEMFLBJCBF_GET_POOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LELCKJPOPAO* CallVirtual_get_Pool() {
        return ::unitysdk::invoke_virtual<::LELCKJPOPAO*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x3ECA420u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBEMFLBJCBF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBEMFLBJCBF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_INJPGPGPMDO = ::Il2CppArray<::RPG::GameCore::HoyoTag*>* (*)(void*, const ::MethodInfo*);
    struct Hook_INJPGPGPMDO { static constexpr ::std::uintptr_t rva = 0x3EDD7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INJPGPGPMDO"; using Fn = Fn_INJPGPGPMDO; };
    ::Il2CppArray<::RPG::GameCore::HoyoTag*>* INJPGPGPMDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBEMFLBJCBF_INJPGPGPMDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::HoyoTag*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBEMFLBJCBF_INJPGPGPMDO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BLGLIHNKEDC = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::HoyoTag*>*, const ::MethodInfo*);
    struct Hook_BLGLIHNKEDC { static constexpr ::std::uintptr_t rva = 0x3EDD800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLGLIHNKEDC"; using Fn = Fn_BLGLIHNKEDC; };
    ::System::Void BLGLIHNKEDC(::Il2CppArray<::RPG::GameCore::HoyoTag*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBEMFLBJCBF_BLGLIHNKEDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::HoyoTag*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBEMFLBJCBF_BLGLIHNKEDC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFLKJLOFIPA = ::RPG::GameCore::HoyoTagContainer* (*)(void*, const ::MethodInfo*);
    struct Hook_GFLKJLOFIPA { static constexpr ::std::uintptr_t rva = 0x3EDD850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLKJLOFIPA"; using Fn = Fn_GFLKJLOFIPA; };
    ::RPG::GameCore::HoyoTagContainer* GFLKJLOFIPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBEMFLBJCBF_GFLKJLOFIPA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HoyoTagContainer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBEMFLBJCBF_GFLKJLOFIPA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CBEMFLBJCBF) == 0x10, "CBEMFLBJCBF size mismatch");
static_assert(offsetof(CBEMFLBJCBF, BEHHICMOFIE) == 0x0, "CBEMFLBJCBF.BEHHICMOFIE offset mismatch");
static_assert(offsetof(CBEMFLBJCBF, IKKNJMJCDOJ) == 0x8, "CBEMFLBJCBF.IKKNJMJCDOJ offset mismatch");
UNITYSDK_DIAG_POP
