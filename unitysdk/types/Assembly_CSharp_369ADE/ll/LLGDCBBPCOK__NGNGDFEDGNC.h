#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LLGDCBBPCOK_NGNGDFEDGNC_CTOR_OFFSET UNITYSDK_OFFSET(0x21C80)
#define LLGDCBBPCOK_NGNGDFEDGNC_HFMIICCCCHM_OFFSET UNITYSDK_OFFSET(0x21C20)
#define LLGDCBBPCOK_NGNGDFEDGNC_NGEGLJNFIFL_OFFSET UNITYSDK_OFFSET(0x21C90)
#define LLGDCBBPCOK_NGNGDFEDGNC_NBBGCCOGFPG_OFFSET UNITYSDK_OFFSET(0x21CA0)
#define LLGDCBBPCOK_NGNGDFEDGNC_DEOLBMKIKLF_OFFSET UNITYSDK_OFFSET(0x21CB0)
#define LLGDCBBPCOK_NGNGDFEDGNC_HNDKKFLOOEI_OFFSET UNITYSDK_OFFSET(0x21CC0)
#define LLGDCBBPCOK_NGNGDFEDGNC_OBNCMBGPLOG_OFFSET UNITYSDK_OFFSET(0x21CD0)
#define LLGDCBBPCOK_NGNGDFEDGNC_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x21CE0)

namespace offsets {
struct LLGDCBBPCOK__NGNGDFEDGNC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54005u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KLJNOODEEBM = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21C80u;
    static constexpr ::std::uintptr_t kRva_HFMIICCCCHM = 0x21C20u;
    static constexpr ::std::uintptr_t kRva_NGEGLJNFIFL = 0x21C90u;
    static constexpr ::std::uintptr_t kRva_NBBGCCOGFPG = 0x21CA0u;
    static constexpr ::std::uintptr_t kRva_DEOLBMKIKLF = 0x21CB0u;
    static constexpr ::std::uintptr_t kRva_HNDKKFLOOEI = 0x21CC0u;
    static constexpr ::std::uintptr_t kRva_OBNCMBGPLOG = 0x21CD0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x21CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLGDCBBPCOK__NGNGDFEDGNC_TypeDefinitionIndex = 54005u;
#pragma pack(push, 1)
struct LLGDCBBPCOK__NGNGDFEDGNC {
    ::Il2CppArray<::Il2CppObject*>* KLJNOODEEBM; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLGDCBBPCOK_NGNGDFEDGNC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLGDCBBPCOK_NGNGDFEDGNC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HFMIICCCCHM = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HFMIICCCCHM { static constexpr ::std::uintptr_t rva = 0x21C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFMIICCCCHM"; using Fn = Fn_HFMIICCCCHM; };
    ::System::Int32 HFMIICCCCHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLGDCBBPCOK_NGNGDFEDGNC_HFMIICCCCHM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLGDCBBPCOK_NGNGDFEDGNC_HFMIICCCCHM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NGEGLJNFIFL = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NGEGLJNFIFL { static constexpr ::std::uintptr_t rva = 0x21C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGEGLJNFIFL"; using Fn = Fn_NGEGLJNFIFL; };
    ::Il2CppObject* NGEGLJNFIFL(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLGDCBBPCOK_NGNGDFEDGNC_NGEGLJNFIFL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLGDCBBPCOK_NGNGDFEDGNC_NGEGLJNFIFL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBBGCCOGFPG = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NBBGCCOGFPG { static constexpr ::std::uintptr_t rva = 0x21CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBBGCCOGFPG"; using Fn = Fn_NBBGCCOGFPG; };
    ::System::Void NBBGCCOGFPG(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLGDCBBPCOK_NGNGDFEDGNC_NBBGCCOGFPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLGDCBBPCOK_NGNGDFEDGNC_NBBGCCOGFPG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DEOLBMKIKLF = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_DEOLBMKIKLF { static constexpr ::std::uintptr_t rva = 0x21CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEOLBMKIKLF"; using Fn = Fn_DEOLBMKIKLF; };
    ::System::Void DEOLBMKIKLF(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLGDCBBPCOK_NGNGDFEDGNC_DEOLBMKIKLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLGDCBBPCOK_NGNGDFEDGNC_DEOLBMKIKLF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HNDKKFLOOEI = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HNDKKFLOOEI { static constexpr ::std::uintptr_t rva = 0x21CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNDKKFLOOEI"; using Fn = Fn_HNDKKFLOOEI; };
    ::System::Void HNDKKFLOOEI(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLGDCBBPCOK_NGNGDFEDGNC_HNDKKFLOOEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLGDCBBPCOK_NGNGDFEDGNC_HNDKKFLOOEI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OBNCMBGPLOG = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OBNCMBGPLOG { static constexpr ::std::uintptr_t rva = 0x21CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBNCMBGPLOG"; using Fn = Fn_OBNCMBGPLOG; };
    ::Il2CppObject* OBNCMBGPLOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLGDCBBPCOK_NGNGDFEDGNC_OBNCMBGPLOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLGDCBBPCOK_NGNGDFEDGNC_OBNCMBGPLOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x21CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLGDCBBPCOK_NGNGDFEDGNC_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLGDCBBPCOK_NGNGDFEDGNC_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLGDCBBPCOK__NGNGDFEDGNC) == 0x8, "LLGDCBBPCOK__NGNGDFEDGNC size mismatch");
static_assert(offsetof(LLGDCBBPCOK__NGNGDFEDGNC, KLJNOODEEBM) == 0x0, "LLGDCBBPCOK__NGNGDFEDGNC.KLJNOODEEBM offset mismatch");
UNITYSDK_DIAG_POP
