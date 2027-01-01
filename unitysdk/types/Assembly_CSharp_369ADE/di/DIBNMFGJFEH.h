#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DIBNMFGJFEH_CTOR_OFFSET UNITYSDK_OFFSET(0x109D6DB0)
#define DIBNMFGJFEH_CCTOR_OFFSET UNITYSDK_OFFSET(0x109D7470)
#define DIBNMFGJFEH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x109D6F80)
#define DIBNMFGJFEH_PPOGPHABEIF_OFFSET UNITYSDK_OFFSET(0x109D6FF0)
#define DIBNMFGJFEH_EDBLNDIJNPC_OFFSET UNITYSDK_OFFSET(0x109D7070)
#define DIBNMFGJFEH_NGDNGHALLCK_OFFSET UNITYSDK_OFFSET(0x109D70F0)
#define DIBNMFGJFEH_BHFFLAGHFFO_OFFSET UNITYSDK_OFFSET(0x109D6EC0)
#define DIBNMFGJFEH_AEDFCGPIIKO_OFFSET UNITYSDK_OFFSET(0x109D7150)
#define DIBNMFGJFEH_JMJOAHNFJAO_OFFSET UNITYSDK_OFFSET(0x109D7200)
#define DIBNMFGJFEH_HLJHBOEGLKA_OFFSET UNITYSDK_OFFSET(0x109D72B0)
#define DIBNMFGJFEH_MMNDNGOIOJE_OFFSET UNITYSDK_OFFSET(0x109D6F20)
#define DIBNMFGJFEH_EIJLDFNLHDK_OFFSET UNITYSDK_OFFSET(0x109D7310)
#define DIBNMFGJFEH_AJFOMGLGMDG_OFFSET UNITYSDK_OFFSET(0x109D73C0)

namespace offsets {
struct DIBNMFGJFEH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72328u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FGKFCLFFELF = 0x10u;
    static constexpr ::std::size_t kField_EEKMMLKGMJC = 0x18u;
    static constexpr ::std::uint32_t kStatic_BPCGLEEILJG = 0xD3F0u;
    static constexpr ::std::uint32_t kStatic_MJCJENKMJFC = 0xD3F4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109D6DB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x109D7470u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x109D6F80u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_PPOGPHABEIF = 0x109D6FF0u;
    static constexpr ::std::uintptr_t kRva_EDBLNDIJNPC = 0x109D7070u;
    static constexpr ::std::uintptr_t kRva_NGDNGHALLCK = 0x109D70F0u;
    static constexpr ::std::uintptr_t kRva_BHFFLAGHFFO = 0x109D6EC0u;
    static constexpr ::std::uintptr_t kRva_AEDFCGPIIKO = 0x109D7150u;
    static constexpr ::std::uintptr_t kRva_JMJOAHNFJAO = 0x109D7200u;
    static constexpr ::std::uintptr_t kRva_HLJHBOEGLKA = 0x109D72B0u;
    static constexpr ::std::uintptr_t kRva_MMNDNGOIOJE = 0x109D6F20u;
    static constexpr ::std::uintptr_t kRva_EIJLDFNLHDK = 0x109D7310u;
    static constexpr ::std::uintptr_t kRva_AJFOMGLGMDG = 0x109D73C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DIBNMFGJFEH_TypeDefinitionIndex = 72328u;
#pragma pack(push, 1)
class DIBNMFGJFEH : public ::Il2CppObject {
public:
    ::PHCODKAMGCF* FGKFCLFFELF; // 0x10
    ::PHCODKAMGCF* EEKMMLKGMJC; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_BPCGLEEILJG() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(DIBNMFGJFEH_TypeDefinitionIndex, 0xD3F0u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_MJCJENKMJFC() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(DIBNMFGJFEH_TypeDefinitionIndex, 0xD3F4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109D6DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNMFGJFEH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNMFGJFEH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x109D7470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNMFGJFEH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNMFGJFEH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x109D6F80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNMFGJFEH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNMFGJFEH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PPOGPHABEIF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PPOGPHABEIF { static constexpr ::std::uintptr_t rva = 0x109D6FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPOGPHABEIF"; using Fn = Fn_PPOGPHABEIF; };
    ::System::Boolean PPOGPHABEIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNMFGJFEH_PPOGPHABEIF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNMFGJFEH_PPOGPHABEIF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EDBLNDIJNPC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EDBLNDIJNPC { static constexpr ::std::uintptr_t rva = 0x109D7070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDBLNDIJNPC"; using Fn = Fn_EDBLNDIJNPC; };
    ::System::Boolean EDBLNDIJNPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNMFGJFEH_EDBLNDIJNPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNMFGJFEH_EDBLNDIJNPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NGDNGHALLCK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NGDNGHALLCK { static constexpr ::std::uintptr_t rva = 0x109D70F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGDNGHALLCK"; using Fn = Fn_NGDNGHALLCK; };
    ::System::Void NGDNGHALLCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNMFGJFEH_NGDNGHALLCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNMFGJFEH_NGDNGHALLCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BHFFLAGHFFO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BHFFLAGHFFO { static constexpr ::std::uintptr_t rva = 0x109D6EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHFFLAGHFFO"; using Fn = Fn_BHFFLAGHFFO; };
    ::System::Void BHFFLAGHFFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNMFGJFEH_BHFFLAGHFFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNMFGJFEH_BHFFLAGHFFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AEDFCGPIIKO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AEDFCGPIIKO { static constexpr ::std::uintptr_t rva = 0x109D7150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEDFCGPIIKO"; using Fn = Fn_AEDFCGPIIKO; };
    ::System::Void AEDFCGPIIKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNMFGJFEH_AEDFCGPIIKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNMFGJFEH_AEDFCGPIIKO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JMJOAHNFJAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JMJOAHNFJAO { static constexpr ::std::uintptr_t rva = 0x109D7200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMJOAHNFJAO"; using Fn = Fn_JMJOAHNFJAO; };
    ::System::Void JMJOAHNFJAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNMFGJFEH_JMJOAHNFJAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNMFGJFEH_JMJOAHNFJAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HLJHBOEGLKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HLJHBOEGLKA { static constexpr ::std::uintptr_t rva = 0x109D72B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLJHBOEGLKA"; using Fn = Fn_HLJHBOEGLKA; };
    ::System::Void HLJHBOEGLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNMFGJFEH_HLJHBOEGLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNMFGJFEH_HLJHBOEGLKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MMNDNGOIOJE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MMNDNGOIOJE { static constexpr ::std::uintptr_t rva = 0x109D6F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMNDNGOIOJE"; using Fn = Fn_MMNDNGOIOJE; };
    ::System::Void MMNDNGOIOJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNMFGJFEH_MMNDNGOIOJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNMFGJFEH_MMNDNGOIOJE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EIJLDFNLHDK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EIJLDFNLHDK { static constexpr ::std::uintptr_t rva = 0x109D7310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIJLDFNLHDK"; using Fn = Fn_EIJLDFNLHDK; };
    ::System::Void EIJLDFNLHDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNMFGJFEH_EIJLDFNLHDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNMFGJFEH_EIJLDFNLHDK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AJFOMGLGMDG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AJFOMGLGMDG { static constexpr ::std::uintptr_t rva = 0x109D73C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJFOMGLGMDG"; using Fn = Fn_AJFOMGLGMDG; };
    ::System::Void AJFOMGLGMDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNMFGJFEH_AJFOMGLGMDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNMFGJFEH_AJFOMGLGMDG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DIBNMFGJFEH) == 0x20, "DIBNMFGJFEH size mismatch");
static_assert(offsetof(DIBNMFGJFEH, FGKFCLFFELF) == 0x10, "DIBNMFGJFEH.FGKFCLFFELF offset mismatch");
static_assert(offsetof(DIBNMFGJFEH, EEKMMLKGMJC) == 0x18, "DIBNMFGJFEH.EEKMMLKGMJC offset mismatch");
UNITYSDK_DIAG_POP
