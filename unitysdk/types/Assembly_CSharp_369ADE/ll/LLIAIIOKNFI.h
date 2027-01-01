#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LLIAIIOKNFI_CTOR_OFFSET UNITYSDK_OFFSET(0xC777440)
#define LLIAIIOKNFI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC777B80)
#define LLIAIIOKNFI_GBKDEGGOKJI_OFFSET UNITYSDK_OFFSET(0xC777C20)
#define LLIAIIOKNFI_LEEFMLEPGLB_OFFSET UNITYSDK_OFFSET(0xC777460)
#define LLIAIIOKNFI_LCGEFPGFDHM_OFFSET UNITYSDK_OFFSET(0xC7778F0)

namespace offsets {
struct LLIAIIOKNFI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58248u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PFNNLAGAMLE = 0x10u;
    static constexpr ::std::size_t kField_FJBNJOOFBHB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC777440u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC777B80u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GBKDEGGOKJI = 0xC777C20u;
    static constexpr ::std::uintptr_t kRva_LEEFMLEPGLB = 0xC777460u;
    static constexpr ::std::uintptr_t kRva_LCGEFPGFDHM = 0xC7778F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLIAIIOKNFI_TypeDefinitionIndex = 58248u;
#pragma pack(push, 1)
class LLIAIIOKNFI : public ::Il2CppObject {
public:
    using ICNNJFMFJJJ = ::LLIAIIOKNFI__ICNNJFMFJJJ;
    ::Il2CppDictionary<::System::Int32, ::RPG::GameCore::AnimatorClipZoneDescConfig*>* PFNNLAGAMLE; // 0x10
    ::RPG::GameCore::AnimatorClipZoneNewConfig* FJBNJOOFBHB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::AnimatorClipZoneNewConfig*, ::RPG::GameCore::AnimatorClipZoneNewConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC777440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::AnimatorClipZoneNewConfig* a1, ::RPG::GameCore::AnimatorClipZoneNewConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLIAIIOKNFI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AnimatorClipZoneNewConfig*, ::RPG::GameCore::AnimatorClipZoneNewConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLIAIIOKNFI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC777B80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLIAIIOKNFI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLIAIIOKNFI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GBKDEGGOKJI = ::System::Boolean (*)(void*, ::System::Int32, ::System::Single, ::RPG::GameCore::AnimZoneType, const ::MethodInfo*);
    struct Hook_GBKDEGGOKJI { static constexpr ::std::uintptr_t rva = 0xC777C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBKDEGGOKJI"; using Fn = Fn_GBKDEGGOKJI; };
    ::System::Boolean GBKDEGGOKJI(::System::Int32 a1, ::System::Single a2, ::RPG::GameCore::AnimZoneType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLIAIIOKNFI_GBKDEGGOKJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Single, ::RPG::GameCore::AnimZoneType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLIAIIOKNFI_GBKDEGGOKJI_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LEEFMLEPGLB = ::RPG::GameCore::AnimatorClipZoneNewConfig* (*)(void*, ::RPG::GameCore::AnimatorClipZoneNewConfig*, ::RPG::GameCore::AnimatorClipZoneNewConfig*, const ::MethodInfo*);
    struct Hook_LEEFMLEPGLB { static constexpr ::std::uintptr_t rva = 0xC777460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEEFMLEPGLB"; using Fn = Fn_LEEFMLEPGLB; };
    ::RPG::GameCore::AnimatorClipZoneNewConfig* LEEFMLEPGLB(::RPG::GameCore::AnimatorClipZoneNewConfig* a1, ::RPG::GameCore::AnimatorClipZoneNewConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLIAIIOKNFI_LEEFMLEPGLB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AnimatorClipZoneNewConfig* (*)(void*, ::RPG::GameCore::AnimatorClipZoneNewConfig*, ::RPG::GameCore::AnimatorClipZoneNewConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLIAIIOKNFI_LEEFMLEPGLB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LCGEFPGFDHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LCGEFPGFDHM { static constexpr ::std::uintptr_t rva = 0xC7778F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCGEFPGFDHM"; using Fn = Fn_LCGEFPGFDHM; };
    ::System::Void LCGEFPGFDHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLIAIIOKNFI_LCGEFPGFDHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLIAIIOKNFI_LCGEFPGFDHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLIAIIOKNFI) == 0x20, "LLIAIIOKNFI size mismatch");
static_assert(offsetof(LLIAIIOKNFI, PFNNLAGAMLE) == 0x10, "LLIAIIOKNFI.PFNNLAGAMLE offset mismatch");
static_assert(offsetof(LLIAIIOKNFI, FJBNJOOFBHB) == 0x18, "LLIAIIOKNFI.FJBNJOOFBHB offset mismatch");
UNITYSDK_DIAG_POP
