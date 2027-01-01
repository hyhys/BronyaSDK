#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MGHEJOGLOCN_CTOR_OFFSET UNITYSDK_OFFSET(0xC955C40)
#define MGHEJOGLOCN_CCTOR_OFFSET UNITYSDK_OFFSET(0xC955C50)
#define MGHEJOGLOCN_BOEILPIJLJJ_OFFSET UNITYSDK_OFFSET(0xC954FC0)
#define MGHEJOGLOCN_BOEILPIJLJJ_OFFSET_2 UNITYSDK_OFFSET(0xC955400)
#define MGHEJOGLOCN_BOEILPIJLJJ_OFFSET_3 UNITYSDK_OFFSET(0xC955960)
#define MGHEJOGLOCN_BOEILPIJLJJ_OFFSET_4 UNITYSDK_OFFSET(0xC955AF0)
#define MGHEJOGLOCN_PFAHDIJMFNG_OFFSET UNITYSDK_OFFSET(0xC955850)
#define MGHEJOGLOCN_NLFGNGMEMGF_OFFSET UNITYSDK_OFFSET(0xC955150)

namespace offsets {
struct MGHEJOGLOCN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61475u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_PGPNFONAIBC = 0x69500u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC955C40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC955C50u;
    static constexpr ::std::uintptr_t kRva_BOEILPIJLJJ = 0xC954FC0u;
    static constexpr ::std::uintptr_t kRva_BOEILPIJLJJ_2 = 0xC955400u;
    static constexpr ::std::uintptr_t kRva_BOEILPIJLJJ_3 = 0xC955960u;
    static constexpr ::std::uintptr_t kRva_BOEILPIJLJJ_4 = 0xC955AF0u;
    static constexpr ::std::uintptr_t kRva_PFAHDIJMFNG = 0xC955850u;
    static constexpr ::std::uintptr_t kRva_NLFGNGMEMGF = 0xC955150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGHEJOGLOCN_TypeDefinitionIndex = 61475u;
#pragma pack(push, 1)
class MGHEJOGLOCN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::RPG::GameCore::AbilityProperty>** StaticGet_PGPNFONAIBC() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::GameCore::AbilityProperty>**>(::Il2CppClass::GetStaticFieldFromIndex(MGHEJOGLOCN_TypeDefinitionIndex, 0x69500u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC955C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHEJOGLOCN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHEJOGLOCN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC955C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHEJOGLOCN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHEJOGLOCN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BOEILPIJLJJ = ::Il2CppObject* (*)(::System::String*, ::System::String*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_BOEILPIJLJJ { static constexpr ::std::uintptr_t rva = 0xC954FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOEILPIJLJJ"; using Fn = Fn_BOEILPIJLJJ; };
    static ::Il2CppObject* BOEILPIJLJJ(::System::String* a1, ::System::String* a2, ::Il2CppArray<::RPG::GameCore::FixPoint>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHEJOGLOCN_BOEILPIJLJJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, ::System::String*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHEJOGLOCN_BOEILPIJLJJ_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BOEILPIJLJJ_2 = ::Il2CppObject* (*)(::System::String*, ::System::String*, ::System::UInt32, ::RPG::GameCore::ServantRowData*, const ::MethodInfo*);
    struct Hook_BOEILPIJLJJ_2 { static constexpr ::std::uintptr_t rva = 0xC955400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOEILPIJLJJ"; using Fn = Fn_BOEILPIJLJJ_2; };
    static ::Il2CppObject* BOEILPIJLJJ_2(::System::String* a1, ::System::String* a2, ::System::UInt32 a3, ::RPG::GameCore::ServantRowData* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHEJOGLOCN_BOEILPIJLJJ_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, ::System::String*, ::System::UInt32, ::RPG::GameCore::ServantRowData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHEJOGLOCN_BOEILPIJLJJ_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BOEILPIJLJJ_3 = ::Il2CppObject* (*)(::System::String*, ::System::String*, ::System::UInt32, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_BOEILPIJLJJ_3 { static constexpr ::std::uintptr_t rva = 0xC955960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOEILPIJLJJ"; using Fn = Fn_BOEILPIJLJJ_3; };
    static ::Il2CppObject* BOEILPIJLJJ_3(::System::String* a1, ::System::String* a2, ::System::UInt32 a3, ::RPG::AvatarSystem::IAvatar* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHEJOGLOCN_BOEILPIJLJJ_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, ::System::String*, ::System::UInt32, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHEJOGLOCN_BOEILPIJLJJ_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BOEILPIJLJJ_4 = ::Il2CppObject* (*)(::System::String*, ::System::String*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BOEILPIJLJJ_4 { static constexpr ::std::uintptr_t rva = 0xC955AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOEILPIJLJJ"; using Fn = Fn_BOEILPIJLJJ_4; };
    static ::Il2CppObject* BOEILPIJLJJ_4(::System::String* a1, ::System::String* a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHEJOGLOCN_BOEILPIJLJJ_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, ::System::String*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHEJOGLOCN_BOEILPIJLJJ_OFFSET_4);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PFAHDIJMFNG = ::System::UInt32 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PFAHDIJMFNG { static constexpr ::std::uintptr_t rva = 0xC955850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFAHDIJMFNG"; using Fn = Fn_PFAHDIJMFNG; };
    static ::System::UInt32 PFAHDIJMFNG(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHEJOGLOCN_PFAHDIJMFNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHEJOGLOCN_PFAHDIJMFNG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NLFGNGMEMGF = ::System::Void (*)(::System::String*, ::System::Int32*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*);
    struct Hook_NLFGNGMEMGF { static constexpr ::std::uintptr_t rva = 0xC955150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLFGNGMEMGF"; using Fn = Fn_NLFGNGMEMGF; };
    static ::System::Void NLFGNGMEMGF(::System::String* a1, ::System::Int32* a2, ::RPG::GameCore::FixPoint* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHEJOGLOCN_NLFGNGMEMGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Int32*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHEJOGLOCN_NLFGNGMEMGF_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGHEJOGLOCN) == 0x10, "MGHEJOGLOCN size mismatch");
UNITYSDK_DIAG_POP
