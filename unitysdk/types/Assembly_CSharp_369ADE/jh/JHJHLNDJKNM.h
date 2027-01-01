#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JHJHLNDJKNM_CTOR_OFFSET UNITYSDK_OFFSET(0xC0BBC10)
#define JHJHLNDJKNM_CCTOR_OFFSET UNITYSDK_OFFSET(0xC0BCA80)
#define JHJHLNDJKNM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC0BBC40)

namespace offsets {
struct JHJHLNDJKNM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58219u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LEIGKHEMCGE = 0x28u;
    static constexpr ::std::uint32_t kStatic_OHOKHLEJHKA = 0x78CF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0BBC10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC0BCA80u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC0BBC40u;
    static constexpr int kSlot_OnTaskBegin = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHJHLNDJKNM_TypeDefinitionIndex = 58219u;
#pragma pack(push, 1)
class JHJHLNDJKNM : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::System::Boolean LEIGKHEMCGE; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::Boolean>** StaticGet_OHOKHLEJHKA() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::Boolean>**>(::Il2CppClass::GetStaticFieldFromIndex(JHJHLNDJKNM_TypeDefinitionIndex, 0x78CF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetAttachmentScale*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0BBC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetAttachmentScale* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHJHLNDJKNM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetAttachmentScale*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHJHLNDJKNM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC0BCA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHJHLNDJKNM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHJHLNDJKNM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC0BBC40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHJHLNDJKNM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHJHLNDJKNM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHJHLNDJKNM) == 0x30, "JHJHLNDJKNM size mismatch");
static_assert(offsetof(JHJHLNDJKNM, LEIGKHEMCGE) == 0x28, "JHJHLNDJKNM.LEIGKHEMCGE offset mismatch");
UNITYSDK_DIAG_POP
