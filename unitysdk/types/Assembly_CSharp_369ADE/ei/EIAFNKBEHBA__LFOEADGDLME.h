#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EIAFNKBEHBA_LFOEADGDLME_CTOR_OFFSET UNITYSDK_OFFSET(0x16EAD960)
#define EIAFNKBEHBA_LFOEADGDLME_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x16EAD2F0)
#define EIAFNKBEHBA_LFOEADGDLME_COMPARETO_OFFSET UNITYSDK_OFFSET(0x16EAD970)

namespace offsets {
struct EIAFNKBEHBA__LFOEADGDLME_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74637u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FFNBLDFFMCN = 0x10u;
    static constexpr ::std::size_t kField_BOCOKNFLKID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EAD960u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x16EAD2F0u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x16EAD970u;
    static constexpr int kSlot_CompareTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIAFNKBEHBA__LFOEADGDLME_TypeDefinitionIndex = 74637u;
#pragma pack(push, 1)
class EIAFNKBEHBA__LFOEADGDLME : public ::Il2CppObject {
public:
    ::System::Int32 FFNBLDFFMCN; // 0x10
    ::System::Int32 BOCOKNFLKID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EAD960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIAFNKBEHBA_LFOEADGDLME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIAFNKBEHBA_LFOEADGDLME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::EIAFNKBEHBA__LFOEADGDLME* (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x16EAD2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::EIAFNKBEHBA__LFOEADGDLME* BPLPBPMEODA(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIAFNKBEHBA_LFOEADGDLME_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EIAFNKBEHBA__LFOEADGDLME* (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIAFNKBEHBA_LFOEADGDLME_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::EIAFNKBEHBA__LFOEADGDLME*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x16EAD970u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::EIAFNKBEHBA__LFOEADGDLME* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIAFNKBEHBA_LFOEADGDLME_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::EIAFNKBEHBA__LFOEADGDLME*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIAFNKBEHBA_LFOEADGDLME_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::EIAFNKBEHBA__LFOEADGDLME* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIAFNKBEHBA__LFOEADGDLME) == 0x18, "EIAFNKBEHBA__LFOEADGDLME size mismatch");
static_assert(offsetof(EIAFNKBEHBA__LFOEADGDLME, FFNBLDFFMCN) == 0x10, "EIAFNKBEHBA__LFOEADGDLME.FFNBLDFFMCN offset mismatch");
static_assert(offsetof(EIAFNKBEHBA__LFOEADGDLME, BOCOKNFLKID) == 0x14, "EIAFNKBEHBA__LFOEADGDLME.BOCOKNFLKID offset mismatch");
UNITYSDK_DIAG_POP
