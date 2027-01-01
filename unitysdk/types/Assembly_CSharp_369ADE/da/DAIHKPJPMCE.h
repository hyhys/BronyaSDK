#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DAIHKPJPMCE_CTOR_OFFSET UNITYSDK_OFFSET(0xF5AE770)
#define DAIHKPJPMCE_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xF5AE240)
#define DAIHKPJPMCE_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0xF5AE2B0)
#define DAIHKPJPMCE_PHGAFDNJAEN_OFFSET UNITYSDK_OFFSET(0xF5AE3D0)
#define DAIHKPJPMCE_MMJDLOAHDCF_OFFSET UNITYSDK_OFFSET(0xF5AE570)
#define DAIHKPJPMCE_JBMFKPHFJAG_OFFSET UNITYSDK_OFFSET(0xF5AE5F0)
#define DAIHKPJPMCE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF5AE720)

namespace offsets {
struct DAIHKPJPMCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72694u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GHOEBLGCGNM = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5AE770u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xF5AE240u;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0xF5AE2B0u;
    static constexpr ::std::uintptr_t kRva_PHGAFDNJAEN = 0xF5AE3D0u;
    static constexpr ::std::uintptr_t kRva_MMJDLOAHDCF = 0xF5AE570u;
    static constexpr ::std::uintptr_t kRva_JBMFKPHFJAG = 0xF5AE5F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF5AE720u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DAIHKPJPMCE_TypeDefinitionIndex = 72694u;
#pragma pack(push, 1)
class DAIHKPJPMCE : public ::Il2CppObject {
public:
    ::Il2CppList<::CJJCNKJHNEA*>* GHOEBLGCGNM; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5AE770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAIHKPJPMCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAIHKPJPMCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xF5AE240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAIHKPJPMCE_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAIHKPJPMCE_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0xF5AE2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAIHKPJPMCE_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAIHKPJPMCE_DFFCHNLKELO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PHGAFDNJAEN = ::CJJCNKJHNEA* (*)(void*, ::Il2CppList<::CJOJDEPDCBK*>*, ::System::Single, const ::MethodInfo*);
    struct Hook_PHGAFDNJAEN { static constexpr ::std::uintptr_t rva = 0xF5AE3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHGAFDNJAEN"; using Fn = Fn_PHGAFDNJAEN; };
    ::CJJCNKJHNEA* PHGAFDNJAEN(::Il2CppList<::CJOJDEPDCBK*>* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAIHKPJPMCE_PHGAFDNJAEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CJJCNKJHNEA* (*)(void*, ::Il2CppList<::CJOJDEPDCBK*>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAIHKPJPMCE_PHGAFDNJAEN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MMJDLOAHDCF = ::System::Void (*)(void*, ::CJJCNKJHNEA*, const ::MethodInfo*);
    struct Hook_MMJDLOAHDCF { static constexpr ::std::uintptr_t rva = 0xF5AE570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMJDLOAHDCF"; using Fn = Fn_MMJDLOAHDCF; };
    ::System::Void MMJDLOAHDCF(::CJJCNKJHNEA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAIHKPJPMCE_MMJDLOAHDCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJJCNKJHNEA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAIHKPJPMCE_MMJDLOAHDCF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JBMFKPHFJAG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JBMFKPHFJAG { static constexpr ::std::uintptr_t rva = 0xF5AE5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBMFKPHFJAG"; using Fn = Fn_JBMFKPHFJAG; };
    ::System::Void JBMFKPHFJAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAIHKPJPMCE_JBMFKPHFJAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAIHKPJPMCE_JBMFKPHFJAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF5AE720u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAIHKPJPMCE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAIHKPJPMCE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DAIHKPJPMCE) == 0x18, "DAIHKPJPMCE size mismatch");
static_assert(offsetof(DAIHKPJPMCE, GHOEBLGCGNM) == 0x10, "DAIHKPJPMCE.GHOEBLGCGNM offset mismatch");
UNITYSDK_DIAG_POP
