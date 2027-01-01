#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LDPOAPIPHIE_CTOR_OFFSET UNITYSDK_OFFSET(0xC62A090)
#define LDPOAPIPHIE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC62A140)
#define LDPOAPIPHIE_NHEACEELNJF_OFFSET UNITYSDK_OFFSET(0xC62A190)
#define LDPOAPIPHIE_NJMHKAKCIGK_OFFSET UNITYSDK_OFFSET(0xC62A270)
#define LDPOAPIPHIE_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC62A330)
#define LDPOAPIPHIE_BMHDPJGONFF_OFFSET UNITYSDK_OFFSET(0xC62A390)

namespace offsets {
struct LDPOAPIPHIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61381u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GEJCMLOAOBG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC62A090u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC62A140u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_NHEACEELNJF = 0xC62A190u;
    static constexpr ::std::uintptr_t kRva_NJMHKAKCIGK = 0xC62A270u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC62A330u;
    static constexpr ::std::uintptr_t kRva_BMHDPJGONFF = 0xC62A390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDPOAPIPHIE_TypeDefinitionIndex = 61381u;
#pragma pack(push, 1)
class LDPOAPIPHIE : public ::Il2CppObject {
public:
    ::Il2CppObject* GEJCMLOAOBG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC62A090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPOAPIPHIE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPOAPIPHIE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC62A140u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPOAPIPHIE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPOAPIPHIE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NHEACEELNJF = ::System::Void (*)(void*, ::LBCPGJBFLDG*, const ::MethodInfo*);
    struct Hook_NHEACEELNJF { static constexpr ::std::uintptr_t rva = 0xC62A190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHEACEELNJF"; using Fn = Fn_NHEACEELNJF; };
    ::System::Void NHEACEELNJF(::LBCPGJBFLDG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPOAPIPHIE_NHEACEELNJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LBCPGJBFLDG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPOAPIPHIE_NHEACEELNJF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NJMHKAKCIGK = ::System::Void (*)(void*, ::LBCPGJBFLDG*, const ::MethodInfo*);
    struct Hook_NJMHKAKCIGK { static constexpr ::std::uintptr_t rva = 0xC62A270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJMHKAKCIGK"; using Fn = Fn_NJMHKAKCIGK; };
    ::System::Void NJMHKAKCIGK(::LBCPGJBFLDG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPOAPIPHIE_NJMHKAKCIGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LBCPGJBFLDG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPOAPIPHIE_NJMHKAKCIGK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC62A330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPOAPIPHIE_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPOAPIPHIE_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BMHDPJGONFF = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_BMHDPJGONFF { static constexpr ::std::uintptr_t rva = 0xC62A390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMHDPJGONFF"; using Fn = Fn_BMHDPJGONFF; };
    ::Il2CppObject* BMHDPJGONFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPOAPIPHIE_BMHDPJGONFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPOAPIPHIE_BMHDPJGONFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDPOAPIPHIE) == 0x18, "LDPOAPIPHIE size mismatch");
static_assert(offsetof(LDPOAPIPHIE, GEJCMLOAOBG) == 0x10, "LDPOAPIPHIE.GEJCMLOAOBG offset mismatch");
UNITYSDK_DIAG_POP
