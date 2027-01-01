#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/nd/NDNNILEFPHG.h"

#define DGKPMGKKCJM_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA5C5C0)
#define DGKPMGKKCJM_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EA5C440)
#define DGKPMGKKCJM_PPEGOIODAKI_OFFSET UNITYSDK_OFFSET(0x1EA5C4B0)
#define DGKPMGKKCJM_KJAKNLOMIOJ_OFFSET UNITYSDK_OFFSET(0x1EA5C570)

namespace offsets {
struct DGKPMGKKCJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44955u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AINDPONHEEC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA5C5C0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EA5C440u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_PPEGOIODAKI = 0x1EA5C4B0u;
    static constexpr int kSlot_PPEGOIODAKI = 6;
    static constexpr ::std::uintptr_t kRva_KJAKNLOMIOJ = 0x1EA5C570u;
    static constexpr int kSlot_KJAKNLOMIOJ = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGKPMGKKCJM_TypeDefinitionIndex = 44955u;
#pragma pack(push, 1)
class DGKPMGKKCJM : public ::NDNNILEFPHG {
public:
    ::System::Single AINDPONHEEC; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA5C5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGKPMGKKCJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGKPMGKKCJM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EA5C440u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGKPMGKKCJM_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGKPMGKKCJM_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PPEGOIODAKI = ::System::Void (*)(void*, ::NDNNILEFPHG*, const ::MethodInfo*);
    struct Hook_PPEGOIODAKI { static constexpr ::std::uintptr_t rva = 0x1EA5C4B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PPEGOIODAKI"; using Fn = Fn_PPEGOIODAKI; };
    ::System::Void PPEGOIODAKI(::NDNNILEFPHG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGKPMGKKCJM_PPEGOIODAKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDNNILEFPHG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGKPMGKKCJM_PPEGOIODAKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PPEGOIODAKI(::NDNNILEFPHG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_KJAKNLOMIOJ = ::NDNNILEFPHG* (*)(void*, const ::MethodInfo*);
    struct Hook_KJAKNLOMIOJ { static constexpr ::std::uintptr_t rva = 0x1EA5C570u; static constexpr int slot = 8; static constexpr ::std::string_view name = "KJAKNLOMIOJ"; using Fn = Fn_KJAKNLOMIOJ; };
    ::NDNNILEFPHG* KJAKNLOMIOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGKPMGKKCJM_KJAKNLOMIOJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NDNNILEFPHG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGKPMGKKCJM_KJAKNLOMIOJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::NDNNILEFPHG* CallVirtual_KJAKNLOMIOJ() {
        return ::unitysdk::invoke_virtual<::NDNNILEFPHG*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGKPMGKKCJM) == 0x20, "DGKPMGKKCJM size mismatch");
static_assert(offsetof(DGKPMGKKCJM, AINDPONHEEC) == 0x18, "DGKPMGKKCJM.AINDPONHEEC offset mismatch");
UNITYSDK_DIAG_POP
