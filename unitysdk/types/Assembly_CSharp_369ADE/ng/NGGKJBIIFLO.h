#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NGGKJBIIFLO_CTOR_OFFSET UNITYSDK_OFFSET(0xCC29600)
#define NGGKJBIIFLO_CCTOR_OFFSET UNITYSDK_OFFSET(0xCC29EF0)
#define NGGKJBIIFLO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCC29630)

namespace offsets {
struct NGGKJBIIFLO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58221u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LEIGKHEMCGE = 0x28u;
    static constexpr ::std::uint32_t kStatic_OHOKHLEJHKA = 0x2F980u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC29600u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCC29EF0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCC29630u;
    static constexpr int kSlot_OnTaskBegin = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGGKJBIIFLO_TypeDefinitionIndex = 58221u;
#pragma pack(push, 1)
class NGGKJBIIFLO : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::System::Boolean LEIGKHEMCGE; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::Boolean>** StaticGet_OHOKHLEJHKA() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::Boolean>**>(::Il2CppClass::GetStaticFieldFromIndex(NGGKJBIIFLO_TypeDefinitionIndex, 0x2F980u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetAttachmentVisibility*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC29600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetAttachmentVisibility* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGGKJBIIFLO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetAttachmentVisibility*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGGKJBIIFLO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCC29EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGGKJBIIFLO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGGKJBIIFLO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCC29630u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGGKJBIIFLO_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGGKJBIIFLO_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGGKJBIIFLO) == 0x30, "NGGKJBIIFLO size mismatch");
static_assert(offsetof(NGGKJBIIFLO, LEIGKHEMCGE) == 0x28, "NGGKJBIIFLO.LEIGKHEMCGE offset mismatch");
UNITYSDK_DIAG_POP
