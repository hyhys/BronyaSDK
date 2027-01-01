#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MAOPBKPKCEK_CTOR_OFFSET UNITYSDK_OFFSET(0xC87AFA0)
#define MAOPBKPKCEK_JLCPCOLBPIF_OFFSET UNITYSDK_OFFSET(0xC87AE40)
#define MAOPBKPKCEK_JGEDMOAAGIG_OFFSET UNITYSDK_OFFSET(0xC87AEB0)
#define MAOPBKPKCEK_NJCMKMCGHGI_OFFSET UNITYSDK_OFFSET(0xC87AF60)

namespace offsets {
struct MAOPBKPKCEK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64612u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LLLHNLPOOAJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC87AFA0u;
    static constexpr ::std::uintptr_t kRva_JLCPCOLBPIF = 0xC87AE40u;
    static constexpr ::std::uintptr_t kRva_JGEDMOAAGIG = 0xC87AEB0u;
    static constexpr ::std::uintptr_t kRva_NJCMKMCGHGI = 0xC87AF60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MAOPBKPKCEK_TypeDefinitionIndex = 64612u;
#pragma pack(push, 1)
class MAOPBKPKCEK : public ::Il2CppObject {
public:
    ::Il2CppList<::AJEAHAODOHJ*>* LLLHNLPOOAJ; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC87AFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAOPBKPKCEK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAOPBKPKCEK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLCPCOLBPIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLCPCOLBPIF { static constexpr ::std::uintptr_t rva = 0xC87AE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLCPCOLBPIF"; using Fn = Fn_JLCPCOLBPIF; };
    ::System::Void JLCPCOLBPIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAOPBKPKCEK_JLCPCOLBPIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAOPBKPKCEK_JLCPCOLBPIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JGEDMOAAGIG = ::System::Void (*)(void*, ::AJEAHAODOHJ*, const ::MethodInfo*);
    struct Hook_JGEDMOAAGIG { static constexpr ::std::uintptr_t rva = 0xC87AEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGEDMOAAGIG"; using Fn = Fn_JGEDMOAAGIG; };
    ::System::Void JGEDMOAAGIG(::AJEAHAODOHJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAOPBKPKCEK_JGEDMOAAGIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AJEAHAODOHJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAOPBKPKCEK_JGEDMOAAGIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NJCMKMCGHGI = ::Il2CppList<::AJEAHAODOHJ*>* (*)(void*, const ::MethodInfo*);
    struct Hook_NJCMKMCGHGI { static constexpr ::std::uintptr_t rva = 0xC87AF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJCMKMCGHGI"; using Fn = Fn_NJCMKMCGHGI; };
    ::Il2CppList<::AJEAHAODOHJ*>* NJCMKMCGHGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAOPBKPKCEK_NJCMKMCGHGI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::AJEAHAODOHJ*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAOPBKPKCEK_NJCMKMCGHGI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MAOPBKPKCEK) == 0x18, "MAOPBKPKCEK size mismatch");
static_assert(offsetof(MAOPBKPKCEK, LLLHNLPOOAJ) == 0x10, "MAOPBKPKCEK.LLLHNLPOOAJ offset mismatch");
UNITYSDK_DIAG_POP
