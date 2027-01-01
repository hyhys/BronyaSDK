#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pk/PKHNHEBKPPI.h"

#define BJCIINILEJA_CTOR_OFFSET UNITYSDK_OFFSET(0xC571D60)
#define BJCIINILEJA_GETCONTEXT_OFFSET UNITYSDK_OFFSET(0xC571700)
#define BJCIINILEJA_CGLACGGDGLP_OFFSET UNITYSDK_OFFSET(0xC571780)
#define BJCIINILEJA_MMBGNNKHAEG_OFFSET UNITYSDK_OFFSET(0xC5718D0)
#define BJCIINILEJA_DEBIBFEPLIK_OFFSET UNITYSDK_OFFSET(0xC571990)
#define BJCIINILEJA_PJFKICFHEFH_OFFSET UNITYSDK_OFFSET(0xC571A20)
#define BJCIINILEJA_FLPLKDECHNC_OFFSET UNITYSDK_OFFSET(0xC571A80)

namespace offsets {
struct BJCIINILEJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76745u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NOLJFCAPFHK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC571D60u;
    static constexpr ::std::uintptr_t kRva_GetContext = 0xC571700u;
    static constexpr int kSlot_GetContext = 4;
    static constexpr ::std::uintptr_t kRva_CGLACGGDGLP = 0xC571780u;
    static constexpr ::std::uintptr_t kRva_MMBGNNKHAEG = 0xC5718D0u;
    static constexpr ::std::uintptr_t kRva_DEBIBFEPLIK = 0xC571990u;
    static constexpr ::std::uintptr_t kRva_PJFKICFHEFH = 0xC571A20u;
    static constexpr ::std::uintptr_t kRva_FLPLKDECHNC = 0xC571A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJCIINILEJA_TypeDefinitionIndex = 76745u;
#pragma pack(push, 1)
class BJCIINILEJA : public ::Il2CppObject {
public:
    using u_u_c_u_3_1 = ::BJCIINILEJA__u_u_c_u_3_1;
    ::Il2CppList<::JADKMHKLDGN*>* NOLJFCAPFHK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC571D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJCIINILEJA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJCIINILEJA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetContext = ::Il2CppObject* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetContext { static constexpr ::std::uintptr_t rva = 0xC571700u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetContext"; using Fn = Fn_GetContext; };
    ::Il2CppObject* GetContext(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJCIINILEJA_GETCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJCIINILEJA_GETCONTEXT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetContext(::System::Type* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_CGLACGGDGLP = ::System::Void (*)(void*, ::JADKMHKLDGN*, const ::MethodInfo*);
    struct Hook_CGLACGGDGLP { static constexpr ::std::uintptr_t rva = 0xC571780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGLACGGDGLP"; using Fn = Fn_CGLACGGDGLP; };
    ::System::Void CGLACGGDGLP(::JADKMHKLDGN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJCIINILEJA_CGLACGGDGLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JADKMHKLDGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJCIINILEJA_CGLACGGDGLP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MMBGNNKHAEG = ::System::Void (*)(void*, ::JADKMHKLDGN*, const ::MethodInfo*);
    struct Hook_MMBGNNKHAEG { static constexpr ::std::uintptr_t rva = 0xC5718D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMBGNNKHAEG"; using Fn = Fn_MMBGNNKHAEG; };
    ::System::Void MMBGNNKHAEG(::JADKMHKLDGN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJCIINILEJA_MMBGNNKHAEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JADKMHKLDGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJCIINILEJA_MMBGNNKHAEG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DEBIBFEPLIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DEBIBFEPLIK { static constexpr ::std::uintptr_t rva = 0xC571990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEBIBFEPLIK"; using Fn = Fn_DEBIBFEPLIK; };
    ::System::Void DEBIBFEPLIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJCIINILEJA_DEBIBFEPLIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJCIINILEJA_DEBIBFEPLIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJFKICFHEFH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PJFKICFHEFH { static constexpr ::std::uintptr_t rva = 0xC571A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJFKICFHEFH"; using Fn = Fn_PJFKICFHEFH; };
    ::System::Boolean PJFKICFHEFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJCIINILEJA_PJFKICFHEFH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJCIINILEJA_PJFKICFHEFH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FLPLKDECHNC = ::System::String* (*)(void*, ::System::String*, ::Il2CppObject*, ::FIMAFJNMOGM*, ::PKHNHEBKPPI, const ::MethodInfo*);
    struct Hook_FLPLKDECHNC { static constexpr ::std::uintptr_t rva = 0xC571A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLPLKDECHNC"; using Fn = Fn_FLPLKDECHNC; };
    ::System::String* FLPLKDECHNC(::System::String* a1, ::Il2CppObject* a2, ::FIMAFJNMOGM* a3, ::PKHNHEBKPPI a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJCIINILEJA_FLPLKDECHNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::Il2CppObject*, ::FIMAFJNMOGM*, ::PKHNHEBKPPI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJCIINILEJA_FLPLKDECHNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJCIINILEJA) == 0x18, "BJCIINILEJA size mismatch");
static_assert(offsetof(BJCIINILEJA, NOLJFCAPFHK) == 0x10, "BJCIINILEJA.NOLJFCAPFHK offset mismatch");
UNITYSDK_DIAG_POP
