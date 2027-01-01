#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fi/FIMDJOBJCNE.h"

#define KAKLKCNBPIH_CTOR_OFFSET UNITYSDK_OFFSET(0xC1FD4B0)
#define KAKLKCNBPIH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC1FCFC0)
#define KAKLKCNBPIH_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xC1FD020)
#define KAKLKCNBPIH_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0xC1FD060)
#define KAKLKCNBPIH_MOCPCLHLAHK_OFFSET UNITYSDK_OFFSET(0xC1FD0A0)
#define KAKLKCNBPIH_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC1FD230)
#define KAKLKCNBPIH_DLFDHOJLEBG_OFFSET UNITYSDK_OFFSET(0xC1FD440)
#define KAKLKCNBPIH_NGIDAKDKANM_OFFSET UNITYSDK_OFFSET(0xC1FD490)
#define KAKLKCNBPIH_MILDAIHIGAI_OFFSET UNITYSDK_OFFSET(0xC1FD4A0)

namespace offsets {
struct KAKLKCNBPIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62734u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1FD4B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC1FCFC0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0xC1FD020u;
    static constexpr int kSlot_KIGBILLGNOH = 7;
    static constexpr ::std::uintptr_t kRva_CHAHBFGGIDL = 0xC1FD060u;
    static constexpr int kSlot_CHAHBFGGIDL = 8;
    static constexpr ::std::uintptr_t kRva_MOCPCLHLAHK = 0xC1FD0A0u;
    static constexpr int kSlot_MOCPCLHLAHK = 9;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC1FD230u;
    static constexpr int kSlot_JLANKNHFKCN = 10;
    static constexpr ::std::uintptr_t kRva_DLFDHOJLEBG = 0xC1FD440u;
    static constexpr int kSlot_DLFDHOJLEBG = 11;
    static constexpr ::std::uintptr_t kRva_NGIDAKDKANM = 0xC1FD490u;
    static constexpr int kSlot_NGIDAKDKANM = 13;
    static constexpr ::std::uintptr_t kRva_MILDAIHIGAI = 0xC1FD4A0u;
    static constexpr int kSlot_MILDAIHIGAI = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KAKLKCNBPIH_TypeDefinitionIndex = 62734u;
#pragma pack(push, 1)
class KAKLKCNBPIH : public ::FIMDJOBJCNE {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1FD4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAKLKCNBPIH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAKLKCNBPIH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC1FCFC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAKLKCNBPIH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAKLKCNBPIH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0xC1FD020u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAKLKCNBPIH_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAKLKCNBPIH_KIGBILLGNOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_CHAHBFGGIDL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHAHBFGGIDL { static constexpr ::std::uintptr_t rva = 0xC1FD060u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CHAHBFGGIDL"; using Fn = Fn_CHAHBFGGIDL; };
    ::System::Void CHAHBFGGIDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAKLKCNBPIH_CHAHBFGGIDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAKLKCNBPIH_CHAHBFGGIDL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CHAHBFGGIDL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_MOCPCLHLAHK = ::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, ::System::Single, const ::MethodInfo*);
    struct Hook_MOCPCLHLAHK { static constexpr ::std::uintptr_t rva = 0xC1FD0A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MOCPCLHLAHK"; using Fn = Fn_MOCPCLHLAHK; };
    ::System::Void MOCPCLHLAHK(::RPG::GameCore::CharacterInputData* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAKLKCNBPIH_MOCPCLHLAHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAKLKCNBPIH_MOCPCLHLAHK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_MOCPCLHLAHK(::RPG::GameCore::CharacterInputData* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC1FD230u; static constexpr int slot = 10; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAKLKCNBPIH_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAKLKCNBPIH_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_DLFDHOJLEBG = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DLFDHOJLEBG { static constexpr ::std::uintptr_t rva = 0xC1FD440u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DLFDHOJLEBG"; using Fn = Fn_DLFDHOJLEBG; };
    ::System::Void DLFDHOJLEBG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAKLKCNBPIH_DLFDHOJLEBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAKLKCNBPIH_DLFDHOJLEBG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DLFDHOJLEBG(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_NGIDAKDKANM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NGIDAKDKANM { static constexpr ::std::uintptr_t rva = 0xC1FD490u; static constexpr int slot = 13; static constexpr ::std::string_view name = "NGIDAKDKANM"; using Fn = Fn_NGIDAKDKANM; };
    ::System::Boolean NGIDAKDKANM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAKLKCNBPIH_NGIDAKDKANM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAKLKCNBPIH_NGIDAKDKANM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NGIDAKDKANM() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_MILDAIHIGAI = ::JCBMNCANHAP* (*)(void*, const ::MethodInfo*);
    struct Hook_MILDAIHIGAI { static constexpr ::std::uintptr_t rva = 0xC1FD4A0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "MILDAIHIGAI"; using Fn = Fn_MILDAIHIGAI; };
    ::JCBMNCANHAP* MILDAIHIGAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAKLKCNBPIH_MILDAIHIGAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JCBMNCANHAP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAKLKCNBPIH_MILDAIHIGAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JCBMNCANHAP* CallVirtual_MILDAIHIGAI() {
        return ::unitysdk::invoke_virtual<::JCBMNCANHAP*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KAKLKCNBPIH) == 0x28, "KAKLKCNBPIH size mismatch");
UNITYSDK_DIAG_POP
