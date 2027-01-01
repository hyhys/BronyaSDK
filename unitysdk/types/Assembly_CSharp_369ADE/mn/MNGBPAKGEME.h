#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pk/PKHNHEBKPPI.h"

#define MNGBPAKGEME_CTOR_OFFSET UNITYSDK_OFFSET(0xCA5ACC0)
#define MNGBPAKGEME_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCA5A7A0)
#define MNGBPAKGEME_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xCA5A7F0)
#define MNGBPAKGEME_POSTPROCESS_OFFSET UNITYSDK_OFFSET(0xCA5A840)
#define MNGBPAKGEME_ANFJPEPFLKL_OFFSET UNITYSDK_OFFSET(0xCA5ABA0)
#define MNGBPAKGEME_IAOABDLKHHO_OFFSET UNITYSDK_OFFSET(0xCA5AC30)
#define MNGBPAKGEME_OKCJEKDDIHD_OFFSET UNITYSDK_OFFSET(0xCA5AB10)

namespace offsets {
struct MNGBPAKGEME_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85900u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BGDDKFHKAKM = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA5ACC0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCA5A7A0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xCA5A7F0u;
    static constexpr ::std::uintptr_t kRva_PostProcess = 0xCA5A840u;
    static constexpr int kSlot_PostProcess = 4;
    static constexpr ::std::uintptr_t kRva_ANFJPEPFLKL = 0xCA5ABA0u;
    static constexpr ::std::uintptr_t kRva_IAOABDLKHHO = 0xCA5AC30u;
    static constexpr ::std::uintptr_t kRva_OKCJEKDDIHD = 0xCA5AB10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNGBPAKGEME_TypeDefinitionIndex = 85900u;
#pragma pack(push, 1)
class MNGBPAKGEME : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* BGDDKFHKAKM; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA5ACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGBPAKGEME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGBPAKGEME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCA5A7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGBPAKGEME_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGBPAKGEME_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xCA5A7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGBPAKGEME_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGBPAKGEME_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PostProcess = ::System::String* (*)(void*, ::System::String*, ::Il2CppObject*, ::FIMAFJNMOGM*, ::PKHNHEBKPPI, const ::MethodInfo*);
    struct Hook_PostProcess { static constexpr ::std::uintptr_t rva = 0xCA5A840u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PostProcess"; using Fn = Fn_PostProcess; };
    ::System::String* PostProcess(::System::String* a1, ::Il2CppObject* a2, ::FIMAFJNMOGM* a3, ::PKHNHEBKPPI a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGBPAKGEME_POSTPROCESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::Il2CppObject*, ::FIMAFJNMOGM*, ::PKHNHEBKPPI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGBPAKGEME_POSTPROCESS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::String* CallVirtual_PostProcess(::System::String* a1, ::Il2CppObject* a2, ::FIMAFJNMOGM* a3, ::PKHNHEBKPPI a4) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4);
    }
    using Fn_ANFJPEPFLKL = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ANFJPEPFLKL { static constexpr ::std::uintptr_t rva = 0xCA5ABA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANFJPEPFLKL"; using Fn = Fn_ANFJPEPFLKL; };
    static ::System::String* ANFJPEPFLKL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGBPAKGEME_ANFJPEPFLKL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGBPAKGEME_ANFJPEPFLKL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IAOABDLKHHO = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IAOABDLKHHO { static constexpr ::std::uintptr_t rva = 0xCA5AC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAOABDLKHHO"; using Fn = Fn_IAOABDLKHHO; };
    static ::System::String* IAOABDLKHHO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGBPAKGEME_IAOABDLKHHO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGBPAKGEME_IAOABDLKHHO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OKCJEKDDIHD = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_OKCJEKDDIHD { static constexpr ::std::uintptr_t rva = 0xCA5AB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKCJEKDDIHD"; using Fn = Fn_OKCJEKDDIHD; };
    static ::System::String* OKCJEKDDIHD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGBPAKGEME_OKCJEKDDIHD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGBPAKGEME_OKCJEKDDIHD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNGBPAKGEME) == 0x18, "MNGBPAKGEME size mismatch");
static_assert(offsetof(MNGBPAKGEME, BGDDKFHKAKM) == 0x10, "MNGBPAKGEME.BGDDKFHKAKM offset mismatch");
UNITYSDK_DIAG_POP
