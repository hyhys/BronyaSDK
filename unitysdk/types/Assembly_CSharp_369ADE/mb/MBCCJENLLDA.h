#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightRichTextNodeCompiler.h"

#define MBCCJENLLDA_CTOR_OFFSET UNITYSDK_OFFSET(0xC880B00)
#define MBCCJENLLDA_GET_TAG_OFFSET UNITYSDK_OFFSET(0xC87FC50)
#define MBCCJENLLDA_DMOAKAHGEEM_OFFSET UNITYSDK_OFFSET(0xC87FCC0)
#define MBCCJENLLDA_COMPILE_OFFSET UNITYSDK_OFFSET(0xC87FD10)
#define MBCCJENLLDA_NOHPAKKMHIB_OFFSET UNITYSDK_OFFSET(0xC880730)

namespace offsets {
struct MBCCJENLLDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68214u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_HCABNNKKNLP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC880B00u;
    static constexpr ::std::uintptr_t kRva_get_Tag = 0xC87FC50u;
    static constexpr int kSlot_get_Tag = 4;
    static constexpr ::std::uintptr_t kRva_DMOAKAHGEEM = 0xC87FCC0u;
    static constexpr ::std::uintptr_t kRva_Compile = 0xC87FD10u;
    static constexpr int kSlot_Compile = 5;
    static constexpr ::std::uintptr_t kRva_NOHPAKKMHIB = 0xC880730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MBCCJENLLDA_TypeDefinitionIndex = 68214u;
#pragma pack(push, 1)
class MBCCJENLLDA : public ::RPG::Client::GridFightRichTextNodeCompiler {
public:
    using u_u_c = ::MBCCJENLLDA__u_u_c;
    ::DNGMCNPJHBJ* EEFMDEHLLFI; // 0x10
    ::System::UInt32 HCABNNKKNLP; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC880B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBCCJENLLDA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBCCJENLLDA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Tag = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tag { static constexpr ::std::uintptr_t rva = 0xC87FC50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Tag"; using Fn = Fn_get_Tag; };
    ::System::String* get_Tag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBCCJENLLDA_GET_TAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBCCJENLLDA_GET_TAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Tag() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DMOAKAHGEEM = ::MBCCJENLLDA* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DMOAKAHGEEM { static constexpr ::std::uintptr_t rva = 0xC87FCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMOAKAHGEEM"; using Fn = Fn_DMOAKAHGEEM; };
    ::MBCCJENLLDA* DMOAKAHGEEM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBCCJENLLDA_DMOAKAHGEEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MBCCJENLLDA* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBCCJENLLDA_DMOAKAHGEEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Compile = ::System::String* (*)(void*, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, const ::MethodInfo*);
    struct Hook_Compile { static constexpr ::std::uintptr_t rva = 0xC87FD10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Compile"; using Fn = Fn_Compile; };
    ::System::String* Compile(::FMKEJLGKEMH* a1, ::DNGMCNPJHBJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBCCJENLLDA_COMPILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBCCJENLLDA_COMPILE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_Compile(::FMKEJLGKEMH* a1, ::DNGMCNPJHBJ* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_NOHPAKKMHIB = ::Il2CppObject* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_NOHPAKKMHIB { static constexpr ::std::uintptr_t rva = 0xC880730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOHPAKKMHIB"; using Fn = Fn_NOHPAKKMHIB; };
    static ::Il2CppObject* NOHPAKKMHIB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBCCJENLLDA_NOHPAKKMHIB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBCCJENLLDA_NOHPAKKMHIB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MBCCJENLLDA) == 0x20, "MBCCJENLLDA size mismatch");
static_assert(offsetof(MBCCJENLLDA, EEFMDEHLLFI) == 0x10, "MBCCJENLLDA.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(MBCCJENLLDA, HCABNNKKNLP) == 0x18, "MBCCJENLLDA.HCABNNKKNLP offset mismatch");
UNITYSDK_DIAG_POP
